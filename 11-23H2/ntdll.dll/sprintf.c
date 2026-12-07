/*
 * XREFs of sprintf
 * Callers:
 *     <none>
 * Callees:
 *     _flsbuf
 *     _invalid_parameter
 *     _output_l
 */

int sprintf(char *const Buffer, const char *const Format, ...)
{
  int v2; // eax
  bool v3; // sf
  int v4; // ebx
  FILE File; // [rsp+30h] [rbp-38h] BYREF
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, Format);
  if ( Format && Buffer )
  {
    File._base = Buffer;
    File._ptr = Buffer;
    File._cnt = 0x7FFFFFFF;
    File._flag = 66;
    v2 = output_l((__int64)&File, (signed __int8 *)Format, 0LL, (wchar_t *)va);
    v3 = --File._cnt < 0;
    v4 = v2;
    if ( v3 )
    {
      flsbuf(0, &File);
    }
    else
    {
      *File._ptr = 0;
    }
    return v4;
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
}
