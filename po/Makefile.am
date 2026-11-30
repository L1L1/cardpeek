# Translations (gettext message catalogs) for Cardpeek.
#
# To add a language:
#   1. msginit -i cardpeek.pot -l xx -o xx.po     (or copy cardpeek.pot to xx.po)
#   2. add 'xx' to LANGS, POFILES and MOFILES below
#   3. translate xx.po, then rebuild.
#
# To refresh the template and the .po files after changing the C sources:
#   make -C po update-po

PACKAGE_NAME = cardpeek
LANGS = ca de es fr it pt
POFILES = ca.po de.po es.po fr.po it.po pt.po
MOFILES = ca.mo de.mo es.mo fr.mo it.mo pt.mo

EXTRA_DIST = POTFILES.in cardpeek.pot $(POFILES)

CLEANFILES = $(MOFILES)

if HAVE_MSGFMT

all-local: $(MOFILES)

SUFFIXES = .po .mo

.po.mo:
	$(AM_V_GEN)$(MSGFMT) --check -o $@ $<

install-data-local: $(MOFILES)
	@for lang in $(LANGS); do \
	  dir="$(DESTDIR)$(localedir)/$$lang/LC_MESSAGES"; \
	  $(MKDIR_P) "$$dir"; \
	  echo " $(INSTALL_DATA) $$lang.mo $$dir/$(PACKAGE_NAME).mo"; \
	  $(INSTALL_DATA) $$lang.mo "$$dir/$(PACKAGE_NAME).mo"; \
	done

uninstall-local:
	@for lang in $(LANGS); do \
	  rm -f "$(DESTDIR)$(localedir)/$$lang/LC_MESSAGES/$(PACKAGE_NAME).mo"; \
	done

endif

# Maintainer targets (need xgettext and msgmerge)
update-pot:
	cd $(top_srcdir) && $(XGETTEXT) --from-code=UTF-8 --add-comments \
	  --keyword=_ --keyword=N_ \
	  --package-name=cardpeek --package-version=$(VERSION) \
	  --msgid-bugs-address=L1L1@gmx.com \
	  --files-from=po/POTFILES.in -o po/cardpeek.pot

update-po: update-pot
	@for lang in $(LANGS); do \
	  echo "msgmerge $$lang.po"; \
	  $(MSGMERGE) --update --backup=none $(srcdir)/$$lang.po $(srcdir)/cardpeek.pot; \
	done

.PHONY: update-pot update-po
