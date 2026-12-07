/*
 * XREFs of vswprintf_s
 * Callers:
 *     swprintf_s
 * Callees:
 *     _invalid_parameter
 *     _swoutput_s
 */

int __cdecl vswprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  int result; // eax

  if ( !Buffer || !BufferCount || !Format )
  {
    goto LABEL_6;
  }
  result = swoutput_s(Buffer, BufferCount, (unsigned __int16 *)Format, (unsigned __int16 *)ArgList);
  if ( result >= 0 )
  {
    return result;
  }
  *Buffer = 0;
  if ( result == -2 )
  {
LABEL_6:
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  }
  return -1;
}
