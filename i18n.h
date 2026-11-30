/*
 * i18n.h - Internationalization (gettext) support for Cardpeek.
 *
 * Use _("text") for strings that are translated immediately, and
 * N_("text") to mark strings in static initializers; those must then be
 * passed through _() when they are actually used.
 */
#ifndef I18N_H
#define I18N_H

#ifndef GETTEXT_PACKAGE
#define GETTEXT_PACKAGE "cardpeek"
#endif

#ifndef LOCALEDIR
#define LOCALEDIR "/usr/local/share/locale"
#endif

#include <glib/gi18n.h>

#endif
