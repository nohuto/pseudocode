/*
 * XREFs of swscanf_s
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 *     _swinput_s
 */

int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 v4; // rdx
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  if ( Format )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( Buffer[v4] );
    return swinput_s((char *)Buffer, v4, (unsigned __int16 *)Format, (__int64)va);
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
}
