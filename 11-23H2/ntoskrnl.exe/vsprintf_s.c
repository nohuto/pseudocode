/*
 * XREFs of vsprintf_s
 * Callers:
 *     sprintf_s
 * Callees:
 *     _soutput_s
 *     xHalTimerWatchdogStop
 */

int __cdecl vsprintf_s(char *DstBuf, size_t SizeInBytes, const char *Format, va_list ArgList)
{
  int result; // eax

  if ( !DstBuf || !SizeInBytes || !Format )
  {
    goto LABEL_6;
  }
  result = soutput_s(DstBuf, SizeInBytes, (char *)Format, (WCHAR *)ArgList);
  if ( result >= 0 )
  {
    return result;
  }
  *DstBuf = 0;
  if ( result == -2 )
  {
LABEL_6:
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
  }
  return -1;
}
