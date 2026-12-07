/*
 * XREFs of PopPowerRequestNotifyMobileHotspotChanged
 * Callers:
 *     PopWnfMobileHotspotCallback
 * Callees:
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestStatsNotifyScenarioStateChange
 *     PopReleaseRwLock
 */

void __fastcall PopPowerRequestNotifyMobileHotspotChanged(char a1)
{
  PopAcquirePowerRequestPushLock(1);
  if ( byte_140C3F691 != a1 )
  {
    byte_140C3F691 = a1;
    PopPowerRequestStatsNotifyScenarioStateChange(1, a1);
  }
  PopPowerRequestHandleExecutionEnablementUpdate();
  PopReleaseRwLock(&PopPowerRequestLock);
}
