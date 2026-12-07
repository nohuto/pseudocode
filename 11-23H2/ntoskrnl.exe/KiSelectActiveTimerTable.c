/*
 * XREFs of KiSelectActiveTimerTable
 * Callers:
 *     KiAdjustTimersAfterDripsExit
 *     KiCalibrateTimeAdjustment
 *     KiRetireDpcList
 *     KiSetSystemTimeDpc
 *     KiTimerExpiration
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSelectActiveTimerTable(__int64 a1, char a2)
{
  if ( !KiSerializeTimerExpiration )
  {
    return a1 + 15360;
  }
  if ( a2 && !*(_BYTE *)(a1 + 33) )
  {
    return 0LL;
  }
  return KiProcessorBlock[0] + 15360;
}
