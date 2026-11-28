/*
 * XREFs of __local_stdio_printf_options @ 0x1800EEA84
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x1800EEA60 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1800EEAB0 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x1800EF6CC (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x1800EFC04 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x1800F02E4 (_vsnwprintf.c)
 *     _vscwprintf @ 0x1800F034C (_vscwprintf.c)
 *     _vsnprintf @ 0x1800F03F0 (_vsnprintf.c)
 *     _vsnprintf_s @ 0x1800F0458 (_vsnprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
