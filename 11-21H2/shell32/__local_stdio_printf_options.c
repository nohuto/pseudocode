/*
 * XREFs of __local_stdio_printf_options @ 0x1801092E4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x1801092C0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180109310 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x180109F3C (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18010A3F0 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x18010AAB0 (_vsnwprintf.c)
 *     _vscwprintf @ 0x18010AB18 (_vscwprintf.c)
 *     _vsnprintf @ 0x18010ABBC (_vsnprintf.c)
 *     _vsnprintf_s @ 0x18010AC24 (_vsnprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
