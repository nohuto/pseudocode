/*
 * XREFs of __local_stdio_printf_options @ 0x180246A38
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000C250 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000C290 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000CF90 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x18000D638 (_vsnwprintf_s.c)
 *     vswprintf_s @ 0x18000D6A8 (vswprintf_s.c)
 *     _vscwprintf @ 0x18000D70C (_vscwprintf.c)
 *     _vsnprintf_s @ 0x18000D800 (_vsnprintf_s.c)
 *     sprintf @ 0x18000D870 (sprintf.c)
 *     _vsnwprintf_l @ 0x180246A48 (_vsnwprintf_l.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
