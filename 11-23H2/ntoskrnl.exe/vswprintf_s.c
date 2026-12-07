/*
 * XREFs of vswprintf_s
 * Callers:
 *     swprintf_s
 * Callees:
 *     _swoutput_s
 *     xHalTimerWatchdogStop
 */

int __cdecl vswprintf_s(wchar_t *Dst, size_t SizeInWords, const wchar_t *Format, va_list ArgList)
{
  int result; // eax

  if ( !Dst || !SizeInWords || !Format )
  {
    goto LABEL_6;
  }
  result = swoutput_s((char *)Dst, SizeInWords, (unsigned __int16 *)Format, (unsigned __int16 *)ArgList);
  if ( result >= 0 )
  {
    return result;
  }
  *Dst = 0;
  if ( result == -2 )
  {
LABEL_6:
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
  }
  return -1;
}
