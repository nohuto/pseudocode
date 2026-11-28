/*
 * XREFs of __local_stdio_printf_options @ 0x1801686D4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x1801686B0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180168700 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x1801697CC (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x180169AF0 (_vsnwprintf_s.c)
 *     _vsnwprintf @ 0x180169B60 (_vsnwprintf.c)
 *     vswprintf_s @ 0x180169BC8 (vswprintf_s.c)
 *     _vscwprintf @ 0x180169C2C (_vscwprintf.c)
 *     swprintf_s @ 0x180169C7C (swprintf_s.c)
 *     _snwprintf_s @ 0x180169CD4 (_snwprintf_s.c)
 *     _scwprintf @ 0x180169D34 (_scwprintf.c)
 *     _vsnprintf @ 0x180169E38 (_vsnprintf.c)
 *     _vsnprintf_s @ 0x180169EA0 (_vsnprintf_s.c)
 *     sprintf_s @ 0x180169F10 (sprintf_s.c)
 *     snprintf @ 0x180169F68 (snprintf.c)
 *     _snprintf @ 0x180169FC4 (_snprintf.c)
 *     _scprintf @ 0x18016A020 (_scprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
