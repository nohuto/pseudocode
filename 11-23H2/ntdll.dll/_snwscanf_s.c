/*
 * XREFs of _snwscanf_s
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 *     _swinput_s
 */

int snwscanf_s(const wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, Format);
  if ( Format )
  {
    return swinput_s((char *)Buffer, BufferCount, (unsigned __int16 *)Format, (__int64)va);
  }
  invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  return -1;
}
