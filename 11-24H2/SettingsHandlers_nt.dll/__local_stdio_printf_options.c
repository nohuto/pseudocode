/*
 * XREFs of __local_stdio_printf_options
 * Callers:
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __scrt_initialize_default_local_stdio_options
 *     _vsnprintf_s
 *     _vsnwprintf_l
 *     _vsnwprintf_s
 *     _vswprintf_s_l
 *     initialize_legacy_wide_specifiers
 *     initialize_msvcrt_compatibility
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
