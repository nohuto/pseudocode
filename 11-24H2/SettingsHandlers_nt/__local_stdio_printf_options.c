/*
 * XREFs of __local_stdio_printf_options @ 0x180014DC8
 * Callers:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180013680 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180014C60 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     _vsnwprintf_l @ 0x180014D50 (_vsnwprintf_l.c)
 *     initialize_legacy_wide_specifiers @ 0x18005D830 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18005D870 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18005E528 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x18005EBD4 (_vsnwprintf_s.c)
 *     _vsnprintf_s @ 0x18005ECE8 (_vsnprintf_s.c)
 *     _vswprintf_s_l @ 0x1801E69F0 (_vswprintf_s_l.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
