/*
 * XREFs of _vsnwprintf @ 0x1800F05E4
 * Callers:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800B5F44 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     StringVPrintfWorkerW @ 0x18010A500 (StringVPrintfWorkerW.c)
 *     StringCchPrintfW @ 0x1802482EC (StringCchPrintfW.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x18035DDDC (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x1800EED74 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x1800F042A (_o___stdio_common_vswprintf_0.c)
 */

int __cdecl vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v8 | 1, Buffer, BufferCount, Format, 0LL, Args);
  if ( result < 0 )
    return -1;
  return result;
}
