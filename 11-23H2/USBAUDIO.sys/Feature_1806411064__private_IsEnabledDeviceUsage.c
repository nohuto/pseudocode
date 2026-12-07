/*
 * XREFs of Feature_1806411064__private_IsEnabledDeviceUsage
 * Callers:
 *     USBMidiInCopyEvent
 *     USBMidiInProcessPin
 *     USBMidiInStateChangePin
 *     USBMidiOutProcessPin
 * Callees:
 *     Feature_1806411064__private_IsEnabledFallback
 */

__int64 Feature_1806411064__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1806411064__private_featureState & 0x10) != 0 )
  {
    return Feature_1806411064__private_featureState & 1;
  }
  else
  {
    return Feature_1806411064__private_IsEnabledFallback(Feature_1806411064__private_featureState, 3);
  }
}
