/*
 * XREFs of PopRecordLongPowerButtonPressDetected
 * Callers:
 *     PoClearTransitionMarker
 *     PopDiagTracePowerButtonBugcheck
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     RtlBootStatusDisableFlushing
 *     RtlSetSystemBootStatus
 */

void __fastcall PopRecordLongPowerButtonPressDetected(char a1, char a2)
{
  if ( a2 )
  {
    RtlBootStatusDisableFlushing(0);
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  HIBYTE(PopBsdPhysicalPowerButtonInfo) ^= (HIBYTE(PopBsdPhysicalPowerButtonInfo) ^ (4 * a1)) & 4;
  BYTE1(PopBsdPowerTransitionExtension) = PnpSetupInProgress & 1 | BYTE1(PopBsdPowerTransitionExtension) & 0xFC | (2 * (PnpSetupOOBEInProgress & 1));
  RtlSetSystemBootStatus(RtlBsdItemPowerButtonPressInfo, &PopBsdPhysicalPowerButtonInfo, 0x40u);
  RtlSetSystemBootStatus(RtlBsdPowerTransitionExtension, &PopBsdPowerTransitionExtension, 0x20u);
  PopReleaseRwLock(&PopBsdUpdateLock);
}
