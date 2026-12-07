/*
 * XREFs of _vsnwprintf_s
 * Callers:
 *     _snwprintf_s
 * Callees:
 *     _swoutput_s
 *     xHalTimerWatchdogStop
 */

int __cdecl vsnwprintf_s(wchar_t *DstBuf, size_t SizeInWords, size_t MaxCount, const wchar_t *Format, va_list ArgList)
{
  int result; // eax

  if ( !Format )
  {
    goto LABEL_12;
  }
  if ( MaxCount )
  {
    if ( !DstBuf )
    {
LABEL_12:
      xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
      return -1;
    }
  }
  else if ( !DstBuf )
  {
    if ( !SizeInWords )
    {
      return 0;
    }
    goto LABEL_12;
  }
  if ( !SizeInWords )
  {
    goto LABEL_12;
  }
  if ( SizeInWords <= MaxCount )
  {
    result = swoutput_s((char *)DstBuf, SizeInWords, (unsigned __int16 *)Format, (unsigned __int16 *)ArgList);
    if ( result == -2 )
    {
      if ( MaxCount == -1LL )
      {
        return -1;
      }
      *DstBuf = 0;
      goto LABEL_12;
    }
  }
  else
  {
    result = swoutput_s((char *)DstBuf, MaxCount + 1, (unsigned __int16 *)Format, (unsigned __int16 *)ArgList);
    if ( result == -2 )
    {
      return -1;
    }
  }
  if ( result >= 0 )
  {
    return result;
  }
  *DstBuf = 0;
  return -1;
}
