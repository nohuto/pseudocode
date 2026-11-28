/*
 * XREFs of __local_stdio_printf_options @ 0x18021A068
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000EBC0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000EC00 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000F910 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x18000FF88 (_vsnwprintf_s.c)
 *     vswprintf_s @ 0x18000FFF8 (vswprintf_s.c)
 *     _vscwprintf @ 0x18001005C (_vscwprintf.c)
 *     _vsnprintf_s @ 0x180010150 (_vsnprintf_s.c)
 *     sprintf @ 0x1800101C0 (sprintf.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x18001C178 (-StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180103A14 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ??$str_printf@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180143418 (--$str_printf@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFre.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
