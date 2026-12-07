/*
 * XREFs of Feature_DropPowerReferenceOnLPE__private_IsEnabledDeviceUsage
 * Callers:
 *     HUBFDO_EvtDeviceCleanupCallback
 *     HUBFDO_EvtDeviceD0Entry
 *     HUBFDO_EvtDevicePrepareHardware
 * Callees:
 *     Feature_DropPowerReferenceOnLPE__private_IsEnabledFallback
 */

__int64 Feature_DropPowerReferenceOnLPE__private_IsEnabledDeviceUsage()
{
  if ( (Feature_DropPowerReferenceOnLPE__private_featureState & 0x10) != 0 )
  {
    return Feature_DropPowerReferenceOnLPE__private_featureState & 1;
  }
  else
  {
    return Feature_DropPowerReferenceOnLPE__private_IsEnabledFallback(
             Feature_DropPowerReferenceOnLPE__private_featureState,
             3);
  }
}
