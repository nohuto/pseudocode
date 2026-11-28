/*
 * XREFs of _snwprintf_s @ 0x18017A454
 * Callers:
 *     CreateIndexedFileForWrite @ 0x1802A48A0 (CreateIndexedFileForWrite.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180178ED4 (__local_stdio_printf_options.c)
 *     __stdio_common_vsnwprintf_s @ 0x18017A112 (__stdio_common_vsnwprintf_s.c)
 */

int snwprintf_s(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const wchar_t *const Format,
        ...)
{
  unsigned __int64 *v8; // rax
  int result; // eax
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, Format);
  v8 = _local_stdio_printf_options();
  result = _stdio_common_vsnwprintf_s(*v8, Buffer, BufferCount, MaxCount, Format, 0LL, va);
  if ( result < 0 )
    return -1;
  return result;
}
