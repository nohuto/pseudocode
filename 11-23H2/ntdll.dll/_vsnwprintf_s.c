/*
 * XREFs of _vsnwprintf_s
 * Callers:
 *     _snwprintf_s
 * Callees:
 *     _invalid_parameter
 *     _swoutput_s
 */

int __cdecl vsnwprintf_s(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const wchar_t *const Format,
        va_list ArgList)
{
  int result; // eax

  if ( !Format )
  {
    goto LABEL_12;
  }
  if ( MaxCount )
  {
    if ( !Buffer )
    {
LABEL_12:
      invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
      return -1;
    }
  }
  else if ( !Buffer )
  {
    if ( !BufferCount )
    {
      return 0;
    }
    goto LABEL_12;
  }
  if ( !BufferCount )
  {
    goto LABEL_12;
  }
  if ( BufferCount <= MaxCount )
  {
    result = swoutput_s(Buffer, BufferCount, (unsigned __int16 *)Format, (unsigned __int16 *)ArgList);
    if ( result == -2 )
    {
      if ( MaxCount == -1LL )
      {
        return -1;
      }
      *Buffer = 0;
      goto LABEL_12;
    }
  }
  else
  {
    result = swoutput_s(Buffer, MaxCount + 1, (unsigned __int16 *)Format, (unsigned __int16 *)ArgList);
    if ( result == -2 )
    {
      return -1;
    }
  }
  if ( result >= 0 )
  {
    return result;
  }
  *Buffer = 0;
  return -1;
}
