/*
 * XREFs of _snwscanf_s
 * Callers:
 *     SiGetBootDeviceName
 *     SiIsWinPeHardDiskZeroUfdBoot
 * Callees:
 *     _swinput_s
 *     xHalTimerWatchdogStop
 */

int snwscanf_s(const wchar_t *Src, size_t MaxCount, const wchar_t *Format, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, Format);
  if ( Format )
  {
    return swinput_s((char *)Src, MaxCount, (unsigned __int16 *)Format, (__int64)va);
  }
  xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
  return -1;
}
