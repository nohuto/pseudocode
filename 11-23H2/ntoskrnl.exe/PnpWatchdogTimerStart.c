/*
 * XREFs of PnpWatchdogTimerStart
 * Callers:
 *     PiUEventNotifyUserMode
 *     PnpEnableWatchdog
 * Callees:
 *     WdtpArmTimer
 */

BOOLEAN __fastcall PnpWatchdogTimerStart(__int64 a1)
{
  unsigned int v1; // edx

  if ( *(_BYTE *)(a1 + 140) )
  {
    v1 = *(_DWORD *)(a1 + 132);
    *(_BYTE *)(a1 + 140) = 0;
  }
  else
  {
    v1 = *(_DWORD *)(a1 + 32);
  }
  return WdtpArmTimer(a1, v1);
}
