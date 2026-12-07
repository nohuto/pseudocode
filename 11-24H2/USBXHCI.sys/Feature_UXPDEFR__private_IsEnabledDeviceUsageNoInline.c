/*
 * XREFs of Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     Feature_UXPDEFR__private_IsEnabledFallback
 */

__int64 Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UXPDEFR__private_featureState & 0x10) != 0 )
  {
    return Feature_UXPDEFR__private_featureState & 1;
  }
  else
  {
    return Feature_UXPDEFR__private_IsEnabledFallback((unsigned int)Feature_UXPDEFR__private_featureState, 3);
  }
}
