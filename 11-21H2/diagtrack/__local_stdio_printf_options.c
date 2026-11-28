/*
 * XREFs of __local_stdio_printf_options @ 0x180178ED4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180178EB0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180178F00 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180179FCC (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x18017A2E0 (_vsnwprintf.c)
 *     vswprintf_s @ 0x18017A348 (vswprintf_s.c)
 *     _vscwprintf @ 0x18017A3AC (_vscwprintf.c)
 *     swprintf_s @ 0x18017A3FC (swprintf_s.c)
 *     _snwprintf_s @ 0x18017A454 (_snwprintf_s.c)
 *     _scwprintf @ 0x18017A4B4 (_scwprintf.c)
 *     _vsnprintf @ 0x18017A5B8 (_vsnprintf.c)
 *     _vsnprintf_s @ 0x18017A620 (_vsnprintf_s.c)
 *     sprintf_s @ 0x18017A690 (sprintf_s.c)
 *     _snprintf @ 0x18017A6E8 (_snprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
