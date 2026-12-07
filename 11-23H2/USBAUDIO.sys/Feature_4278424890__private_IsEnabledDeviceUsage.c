/*
 * XREFs of Feature_4278424890__private_IsEnabledDeviceUsage
 * Callers:
 *     USBMidiInAddEventToPinQueue
 *     USBMidiInClosePin
 * Callees:
 *     Feature_4278424890__private_IsEnabledFallback
 */

__int64 Feature_4278424890__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4278424890__private_featureState & 0x10) != 0 )
  {
    return Feature_4278424890__private_featureState & 1;
  }
  else
  {
    return Feature_4278424890__private_IsEnabledFallback(Feature_4278424890__private_featureState, 3);
  }
}
