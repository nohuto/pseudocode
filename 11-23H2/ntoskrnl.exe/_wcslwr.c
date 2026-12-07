/*
 * XREFs of _wcslwr
 * Callers:
 *     EtwpCovSampSplitSegments
 *     SiGetBootDeviceNameFromRegistry
 * Callees:
 *     xHalTimerWatchdogStop
 */

wchar_t *__cdecl wcslwr(wchar_t *String)
{
  wchar_t v3; // cx
  wchar_t *v4; // r8

  if ( String )
  {
    v3 = *String;
    v4 = String;
    while ( v3 )
    {
      if ( (unsigned __int16)(v3 - 65) <= 0x19u )
      {
        *v4 = v3 + 32;
      }
      v3 = *++v4;
    }
    return String;
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
}
