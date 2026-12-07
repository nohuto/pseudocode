/*
 * XREFs of _snprintf_s
 * Callers:
 *     ?DumpTraceWin32@@YAXPEBD00H@Z
 * Callees:
 *     __local_stdio_printf_options
 *     _o___stdio_common_vsnprintf_s_0
 */

int snprintf_s(char *const Buffer, const size_t BufferCount, const size_t MaxCount, const char *const Format, ...)
{
  __int64 *v8; // rax
  int result; // eax
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, Format);
  v8 = (__int64 *)_local_stdio_printf_options();
  result = o___stdio_common_vsnprintf_s_0(
             *v8,
             (__int64)Buffer,
             BufferCount,
             MaxCount,
             (__int64)Format,
             0LL,
             (__int64)va);
  if ( result < 0 )
  {
    return -1;
  }
  return result;
}
