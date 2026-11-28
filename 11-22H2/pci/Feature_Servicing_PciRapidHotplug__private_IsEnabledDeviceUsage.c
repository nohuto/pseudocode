/*
 * XREFs of Feature_Servicing_PciRapidHotplug__private_IsEnabledDeviceUsage @ 0x1C000DE50
 * Callers:
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x1C0025624 (PciProcessEventInPowerOffTimerQueuedState.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C002871C (ExpressBridgeHotPlugInterruptRoutine.c)
 * Callees:
 *     Feature_Servicing_PciRapidHotplug__private_IsEnabledFallback @ 0x1C000DE88 (Feature_Servicing_PciRapidHotplug__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciRapidHotplug__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_PciRapidHotplug__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciRapidHotplug__private_featureState & 1;
  else
    return Feature_Servicing_PciRapidHotplug__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciRapidHotplug__private_featureState,
             3LL);
}
