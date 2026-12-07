/*
 * XREFs of swscanf_s
 * Callers:
 *     ExProcessorCounterSetCallback
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgSplitDriverConfigurationId
 * Callees:
 *     _swinput_s
 *     xHalTimerWatchdogStop
 */

int swscanf_s(const wchar_t *Src, const wchar_t *Format, ...)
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
    while ( Src[v4] );
    return swinput_s((char *)Src, v4, (unsigned __int16 *)Format, (__int64)va);
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
}
