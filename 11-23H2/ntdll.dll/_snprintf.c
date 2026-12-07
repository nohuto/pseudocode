/*
 * XREFs of _snprintf
 * Callers:
 *     <none>
 * Callees:
 *     _flsbuf
 *     _invalid_parameter
 *     _output_l
 */

int snprintf(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  int v4; // edi
  FILE File; // [rsp+30h] [rbp-48h] BYREF
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, Format);
  if ( Format && (!BufferCount || Buffer) )
  {
    File._flag = 66;
    File._base = Buffer;
    File._ptr = Buffer;
    if ( BufferCount > 0x7FFFFFFF )
    {
      LODWORD(BufferCount) = 0x7FFFFFFF;
    }
    File._cnt = BufferCount;
    v4 = output_l((__int64)&File, (signed __int8 *)Format, 0LL, (wchar_t *)va);
    if ( Buffer )
    {
      if ( --File._cnt < 0 )
      {
        flsbuf(0, &File);
      }
      else
      {
        *File._ptr = 0;
      }
    }
    return v4;
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
}
