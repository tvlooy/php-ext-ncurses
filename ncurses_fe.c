/*
   +----------------------------------------------------------------------+
   | PHP Version 5                                                        |
   +----------------------------------------------------------------------+
   | Copyright (c) 1997-2006 The PHP Group                                |
   +----------------------------------------------------------------------+
   | This source file is subject to version 3.01 of the PHP license,      |
   | that is bundled with this package in the file LICENSE, and is        |
   | available through the world-wide-web at the following url:           |
   | http://www.php.net/license/3_01.txt                                  |
   | If you did not receive a copy of the PHP license and are unable to   |
   | obtain it through the world-wide-web, please send a note to          |
   | license@php.net so we can mail you a copy immediately.               |
   +----------------------------------------------------------------------+
   | Authors: Hartmut Holzgraefe <hholzgra@php.net>                       |
   |          Georg Richter <georg.richter@php-ev.de>                     |
   +----------------------------------------------------------------------+
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "php_ini.h"
#include "php_ncurses.h"

#define NCURSES_ARGINFO

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(arginfo_ncurses_void, 0, 0, 0)
ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(arginfo_ncurses_1, 0, 0, 1)
		ZEND_ARG_TYPE_INFO(0, arg1, IS_MIXED, 1)
ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(arginfo_ncurses_2, 0, 0, 2)
		ZEND_ARG_TYPE_INFO(0, arg1, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg2, IS_MIXED, 1)
ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(arginfo_ncurses_3, 0, 0, 3)
		ZEND_ARG_TYPE_INFO(0, arg1, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg2, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg3, IS_MIXED, 1)
ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(arginfo_ncurses_4, 0, 0, 4)
		ZEND_ARG_TYPE_INFO(0, arg1, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg2, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg3, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg4, IS_MIXED, 1)
ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(arginfo_ncurses_7, 0, 0, 7)
		ZEND_ARG_TYPE_INFO(0, arg1, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg2, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg3, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg4, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg5, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg6, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg7, IS_MIXED, 1)
ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(arginfo_ncurses_8, 0, 0, 8)
		ZEND_ARG_TYPE_INFO(0, arg1, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg2, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg3, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg4, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg5, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg6, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg7, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg8, IS_MIXED, 1)
ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(arginfo_ncurses_9, 0, 0, 9)
		ZEND_ARG_TYPE_INFO(0, arg1, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg2, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg3, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg4, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg5, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg6, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg7, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg8, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg9, IS_MIXED, 1)
		ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(arginfo_ncurses_2_optional_3, 0, 0, 2)
		ZEND_ARG_TYPE_INFO(0, arg1, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg2, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg3, IS_MIXED, 1)
		ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(firstandsecond_args_force_ref, 0, 0, 3)
		ZEND_ARG_TYPE_INFO(1, arg1, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(1, arg2, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg3, IS_MIXED, 1)
		ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(secondandthird_args_force_ref, 0, 0, 3)
		ZEND_ARG_TYPE_INFO(0, arg1, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(1, arg2, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(1, arg3, IS_MIXED, 1)
		ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(secondandthird_args_force_ref_with_fourth, 0, 0, 4)
		ZEND_ARG_TYPE_INFO(0, arg1, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(1, arg2, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(1, arg3, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(0, arg4, IS_MIXED, 1)
		ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(second_thru_fourth_args_force_ref, 0, 0, 4)
		ZEND_ARG_TYPE_INFO(0, arg1, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(1, arg2, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(1, arg3, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(1, arg4, IS_MIXED, 1)
		ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(first_arg_force_ref, 0, 0, 1)
		ZEND_ARG_TYPE_INFO(1, arg1, IS_MIXED, 1)
		ZEND_END_ARG_INFO();

NCURSES_ARGINFO
ZEND_BEGIN_ARG_INFO_EX(second_arg_force_ref, 0, 0, 2)
		ZEND_ARG_TYPE_INFO(0, arg1, IS_MIXED, 1)
		ZEND_ARG_TYPE_INFO(1, arg2, IS_MIXED, 1)
ZEND_END_ARG_INFO();

/* ncurses_functions[]
 *
 * Every user visible function must have an entry in ncurses_functions[].
 */
zend_function_entry ncurses_functions[] = {
	PHP_FE(ncurses_addch,			arginfo_ncurses_1)
#ifdef HAVE_NCURSES_COLOR_SET
	PHP_FE(ncurses_color_set,		arginfo_ncurses_1)
#endif
	PHP_FE(ncurses_delwin,			arginfo_ncurses_1)
	PHP_FE(ncurses_end,			arginfo_ncurses_void)
	PHP_FE(ncurses_getch,			arginfo_ncurses_void)
	PHP_FE(ncurses_has_colors,		arginfo_ncurses_void)
	PHP_FE(ncurses_init,			arginfo_ncurses_void)
	PHP_FE(ncurses_init_pair,		arginfo_ncurses_3)
	PHP_FE(ncurses_color_content,		second_thru_fourth_args_force_ref)
	PHP_FE(ncurses_pair_content,		secondandthird_args_force_ref)
	PHP_FE(ncurses_move,			arginfo_ncurses_2)
	PHP_FE(ncurses_newwin,			arginfo_ncurses_4)
	PHP_FE(ncurses_refresh,			arginfo_ncurses_void)
	PHP_FE(ncurses_start_color,		arginfo_ncurses_void)
	PHP_FE(ncurses_standout,		arginfo_ncurses_void)
	PHP_FE(ncurses_standend,		arginfo_ncurses_void)
	PHP_FE(ncurses_baudrate,		arginfo_ncurses_void)
	PHP_FE(ncurses_beep,			arginfo_ncurses_void)
	PHP_FE(ncurses_can_change_color,	arginfo_ncurses_void)
	PHP_FE(ncurses_cbreak,			arginfo_ncurses_void)
	PHP_FE(ncurses_clear,			arginfo_ncurses_void)
	PHP_FE(ncurses_clrtobot,		arginfo_ncurses_void)
	PHP_FE(ncurses_clrtoeol,		arginfo_ncurses_void)
	PHP_FE(ncurses_def_prog_mode,		arginfo_ncurses_void)
	PHP_FE(ncurses_reset_prog_mode,		arginfo_ncurses_void)
	PHP_FE(ncurses_def_shell_mode,		arginfo_ncurses_void)
	PHP_FE(ncurses_reset_shell_mode,	arginfo_ncurses_void)
	PHP_FE(ncurses_delch,			arginfo_ncurses_void)
	PHP_FE(ncurses_deleteln,		arginfo_ncurses_void)
	PHP_FE(ncurses_doupdate,		arginfo_ncurses_void)
	PHP_FE(ncurses_echo,			arginfo_ncurses_void)
	PHP_FE(ncurses_erase,			arginfo_ncurses_void)
	PHP_FE(ncurses_werase,			arginfo_ncurses_1)
	PHP_FE(ncurses_erasechar,		arginfo_ncurses_void)
	PHP_FE(ncurses_flash,			arginfo_ncurses_void)
	PHP_FE(ncurses_flushinp,		arginfo_ncurses_void)
	PHP_FE(ncurses_has_ic,			arginfo_ncurses_void)
	PHP_FE(ncurses_has_il,			arginfo_ncurses_void)
	PHP_FE(ncurses_inch,			arginfo_ncurses_void)
	PHP_FE(ncurses_insertln,		arginfo_ncurses_void)
	PHP_FE(ncurses_isendwin,		arginfo_ncurses_void)
	PHP_FE(ncurses_killchar,		arginfo_ncurses_void)
	PHP_FE(ncurses_nl,			arginfo_ncurses_void)
	PHP_FE(ncurses_nocbreak,		arginfo_ncurses_void)
	PHP_FE(ncurses_noecho,			arginfo_ncurses_void)
	PHP_FE(ncurses_nonl,			arginfo_ncurses_void)
	PHP_FE(ncurses_noraw,			arginfo_ncurses_void)
	PHP_FE(ncurses_raw,			arginfo_ncurses_void)
	PHP_FE(ncurses_meta,			arginfo_ncurses_2)
	PHP_FE(ncurses_resetty,			arginfo_ncurses_void)
	PHP_FE(ncurses_savetty,			arginfo_ncurses_void)
	PHP_FE(ncurses_termattrs,		arginfo_ncurses_void)
	PHP_FE(ncurses_use_default_colors,	arginfo_ncurses_void)
	PHP_FE(ncurses_slk_attr,		arginfo_ncurses_void)
	PHP_FE(ncurses_slk_clear,		arginfo_ncurses_void)
	PHP_FE(ncurses_slk_noutrefresh,		arginfo_ncurses_void)
	PHP_FE(ncurses_slk_refresh,		arginfo_ncurses_void)
	PHP_FE(ncurses_slk_restore,		arginfo_ncurses_void)
	PHP_FE(ncurses_slk_touch,		arginfo_ncurses_void)
	PHP_FE(ncurses_attroff,			arginfo_ncurses_1)
	PHP_FE(ncurses_attron,			arginfo_ncurses_1)
	PHP_FE(ncurses_attrset,			arginfo_ncurses_1)
	PHP_FE(ncurses_bkgd,			arginfo_ncurses_1)
	PHP_FE(ncurses_curs_set,		arginfo_ncurses_1)
	PHP_FE(ncurses_delay_output,		arginfo_ncurses_1)
	PHP_FE(ncurses_echochar,		arginfo_ncurses_1)
	PHP_FE(ncurses_halfdelay,		arginfo_ncurses_1)
	PHP_FE(ncurses_has_key,			arginfo_ncurses_1)
	PHP_FE(ncurses_insch,			arginfo_ncurses_1)
	PHP_FE(ncurses_insdelln,		arginfo_ncurses_1)
	PHP_FE(ncurses_mouseinterval,		arginfo_ncurses_1)
	PHP_FE(ncurses_napms,			arginfo_ncurses_1)
	PHP_FE(ncurses_scrl,			arginfo_ncurses_1)
	PHP_FE(ncurses_slk_attroff,		arginfo_ncurses_1)
	PHP_FE(ncurses_slk_attron,		arginfo_ncurses_1)
	PHP_FE(ncurses_slk_attrset,		arginfo_ncurses_1)
#ifdef HAVE_NCURSES_SLK_COLOR
	PHP_FE(ncurses_slk_color,		arginfo_ncurses_1)
#endif
	PHP_FE(ncurses_slk_init,		arginfo_ncurses_1)
	PHP_FE(ncurses_slk_set,			arginfo_ncurses_3)
	PHP_FE(ncurses_typeahead,		arginfo_ncurses_1)
	PHP_FE(ncurses_ungetch,			arginfo_ncurses_1)
	PHP_FE(ncurses_vidattr, 		arginfo_ncurses_1)
	PHP_FE(ncurses_wrefresh,		arginfo_ncurses_1)
#ifdef HAVE_NCURSES_USE_EXTENDED_NAMES
	PHP_FE(ncurses_use_extended_names,	arginfo_ncurses_1)
#endif
	PHP_FE(ncurses_bkgdset,			arginfo_ncurses_1)
	PHP_FE(ncurses_filter,			arginfo_ncurses_void)
	PHP_FE(ncurses_noqiflush,		arginfo_ncurses_void)
	PHP_FE(ncurses_qiflush,			arginfo_ncurses_void)
	PHP_FE(ncurses_timeout,			arginfo_ncurses_1)
	PHP_FE(ncurses_use_env,			arginfo_ncurses_1)
	PHP_FE(ncurses_addstr,			arginfo_ncurses_1)
	PHP_FE(ncurses_putp,			arginfo_ncurses_1)
	PHP_FE(ncurses_scr_dump,		arginfo_ncurses_1)
	PHP_FE(ncurses_scr_init,		arginfo_ncurses_1)
	PHP_FE(ncurses_scr_restore,		arginfo_ncurses_1)
	PHP_FE(ncurses_scr_set,			arginfo_ncurses_1)
	PHP_FE(ncurses_mvaddch,			arginfo_ncurses_3)
	PHP_FE(ncurses_mvaddchnstr,		arginfo_ncurses_4)
	PHP_FE(ncurses_addchnstr,		arginfo_ncurses_2)
	PHP_FE(ncurses_mvaddchstr,		arginfo_ncurses_3)
	PHP_FE(ncurses_addchstr,		arginfo_ncurses_1)
	PHP_FE(ncurses_mvaddnstr,		arginfo_ncurses_4)
	PHP_FE(ncurses_addnstr,			arginfo_ncurses_2)
	PHP_FE(ncurses_mvaddstr,		arginfo_ncurses_3)
	PHP_FE(ncurses_mvdelch,			arginfo_ncurses_2)
	PHP_FE(ncurses_mvgetch,			arginfo_ncurses_2)
	PHP_FE(ncurses_mvinch,			arginfo_ncurses_2)
	PHP_FE(ncurses_mvwaddstr,		arginfo_ncurses_4)
	PHP_FE(ncurses_insstr,			arginfo_ncurses_1)
	PHP_FE(ncurses_instr,			first_arg_force_ref)
	PHP_FE(ncurses_mvhline,			arginfo_ncurses_4)
	PHP_FE(ncurses_mvcur,			arginfo_ncurses_4)
	PHP_FE(ncurses_init_color,		arginfo_ncurses_4)
	PHP_FE(ncurses_border,			arginfo_ncurses_8)
#ifdef HAVE_NCURSES_ASSUME_DEFAULT_COLORS
	PHP_FE(ncurses_assume_default_colors,	arginfo_ncurses_2)
#endif
	PHP_FE(ncurses_define_key,		arginfo_ncurses_2)
	PHP_FE(ncurses_hline,			arginfo_ncurses_2)
	PHP_FE(ncurses_vline,			arginfo_ncurses_2)
	PHP_FE(ncurses_keyok,			arginfo_ncurses_2)
	PHP_FE(ncurses_termname,		arginfo_ncurses_void)
	PHP_FE(ncurses_longname,		arginfo_ncurses_void)
	PHP_FE(ncurses_mousemask,	second_arg_force_ref)
	PHP_FE(ncurses_getmouse,	first_arg_force_ref)
	PHP_FE(ncurses_ungetmouse,	arginfo_ncurses_1)
	PHP_FE(ncurses_mouse_trafo,	firstandsecond_args_force_ref)
	PHP_FE(ncurses_wmouse_trafo,	secondandthird_args_force_ref_with_fourth)
	PHP_FE(ncurses_waddstr,		arginfo_ncurses_2_optional_3)
	PHP_FE(ncurses_wnoutrefresh,	arginfo_ncurses_1)
	PHP_FE(ncurses_wclear,		arginfo_ncurses_1)
#ifdef HAVE_NCURSES_COLOR_SET
	PHP_FE(ncurses_wcolor_set,	arginfo_ncurses_2)
#endif
	PHP_FE(ncurses_wgetch,		arginfo_ncurses_1)
	PHP_FE(ncurses_keypad,		arginfo_ncurses_2)
	PHP_FE(ncurses_wmove,		arginfo_ncurses_3)

	PHP_FE(ncurses_newpad,		arginfo_ncurses_2)
	PHP_FE(ncurses_prefresh,	arginfo_ncurses_7)
	PHP_FE(ncurses_pnoutrefresh,	arginfo_ncurses_7)
	PHP_FE(ncurses_wstandout,	arginfo_ncurses_1)
	PHP_FE(ncurses_wstandend,	arginfo_ncurses_1)
	PHP_FE(ncurses_wattrset,	arginfo_ncurses_2)
	PHP_FE(ncurses_wattron,		arginfo_ncurses_2)
	PHP_FE(ncurses_wattroff,	arginfo_ncurses_2)
	PHP_FE(ncurses_waddch,		arginfo_ncurses_2)
	PHP_FE(ncurses_wborder,		arginfo_ncurses_9)
	PHP_FE(ncurses_whline,		arginfo_ncurses_3)
	PHP_FE(ncurses_wvline,		arginfo_ncurses_3)
	PHP_FE(ncurses_getyx,		secondandthird_args_force_ref)
	PHP_FE(ncurses_getmaxyx,	secondandthird_args_force_ref)
	
#if HAVE_NCURSES_PANEL
	PHP_FE(ncurses_update_panels,	arginfo_ncurses_void)
	PHP_FE(ncurses_panel_window,	arginfo_ncurses_1)
	PHP_FE(ncurses_panel_below,	arginfo_ncurses_1)
	PHP_FE(ncurses_panel_above,	arginfo_ncurses_1)
	PHP_FE(ncurses_replace_panel,	arginfo_ncurses_2)
	PHP_FE(ncurses_move_panel,	arginfo_ncurses_3)
	PHP_FE(ncurses_bottom_panel,	arginfo_ncurses_1)
	PHP_FE(ncurses_top_panel,	arginfo_ncurses_1)
	PHP_FE(ncurses_show_panel,	arginfo_ncurses_1)
	PHP_FE(ncurses_hide_panel,	arginfo_ncurses_1)
	PHP_FE(ncurses_del_panel,	arginfo_ncurses_1)
	PHP_FE(ncurses_new_panel,	arginfo_ncurses_1)
#endif

  {NULL, NULL, NULL}  /* Must be the last line in ncurses_functions[] */
};

/*
 * Local variables:
 * tab-width: 4
 * c-basic-offset: 4
 * End:
 * vim600: sw=4 ts=4 fdm=marker
 * vim<600: sw=4 ts=4
 */
