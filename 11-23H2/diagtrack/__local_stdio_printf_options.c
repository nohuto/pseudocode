/*
 * XREFs of __local_stdio_printf_options @ 0x180167FA4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180167F80 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180167FD0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18016909C (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x1801693C0 (_vsnwprintf_s.c)
 *     _vsnwprintf @ 0x180169430 (_vsnwprintf.c)
 *     vswprintf_s @ 0x180169498 (vswprintf_s.c)
 *     _vscwprintf @ 0x1801694FC (_vscwprintf.c)
 *     swprintf_s @ 0x18016954C (swprintf_s.c)
 *     _snwprintf_s @ 0x1801695A4 (_snwprintf_s.c)
 *     _scwprintf @ 0x180169604 (_scwprintf.c)
 *     _vsnprintf @ 0x180169708 (_vsnprintf.c)
 *     _vsnprintf_s @ 0x180169770 (_vsnprintf_s.c)
 *     sprintf_s @ 0x1801697E0 (sprintf_s.c)
 *     snprintf @ 0x180169838 (snprintf.c)
 *     _snprintf @ 0x180169894 (_snprintf.c)
 *     _scprintf @ 0x1801698F0 (_scprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
