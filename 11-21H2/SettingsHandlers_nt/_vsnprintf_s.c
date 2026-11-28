/*
 * XREFs of _vsnprintf_s @ 0x180010150
 * Callers:
 *     ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ @ 0x18001C05C (-StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ.c)
 * Callees:
 *     _o___stdio_common_vsnprintf_s_0 @ 0x18000FDEE (_o___stdio_common_vsnprintf_s_0.c)
 *     __local_stdio_printf_options @ 0x18021A068 (__local_stdio_printf_options.c)
 */

int __cdecl vsnprintf_s(
        char *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const char *const Format,
        va_list ArgList)
{
  int result; // eax

  _local_stdio_printf_options();
  result = o___stdio_common_vsnprintf_s_0();
  if ( result < 0 )
    return -1;
  return result;
}
