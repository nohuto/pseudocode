/*
 * XREFs of __local_stdio_printf_options @ 0x1800EED74
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x1800EED50 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1800EEDA0 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x1800EFCBC (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x1800EFF00 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x1800F05E4 (_vsnwprintf.c)
 *     _vscwprintf @ 0x1800F064C (_vscwprintf.c)
 *     _vsnprintf @ 0x1800F06F0 (_vsnprintf.c)
 *     _vsnprintf_s @ 0x1800F0758 (_vsnprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
