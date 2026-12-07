/*
 * XREFs of Feature_Backport_PowerWatchdogTimeoutUserCritFix__private_IsEnabledDeviceUsage
 * Callers:
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 * Callees:
 *     Feature_Backport_PowerWatchdogTimeoutUserCritFix__private_IsEnabledFallback
 */

__int64 Feature_Backport_PowerWatchdogTimeoutUserCritFix__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Backport_PowerWatchdogTimeoutUserCritFix__private_featureState & 0x10) != 0 )
  {
    return Feature_Backport_PowerWatchdogTimeoutUserCritFix__private_featureState & 1;
  }
  else
  {
    return Feature_Backport_PowerWatchdogTimeoutUserCritFix__private_IsEnabledFallback(
             (unsigned int)Feature_Backport_PowerWatchdogTimeoutUserCritFix__private_featureState,
             3);
  }
}
