/*
 * XREFs of Feature_1628156217__private_IsEnabledDeviceUsage
 * Callers:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     DestroyThreadsHotKeys
 * Callees:
 *     Feature_1628156217__private_IsEnabledFallback
 */

__int64 Feature_1628156217__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1628156217__private_featureState & 0x10) != 0 )
  {
    return Feature_1628156217__private_featureState & 1;
  }
  else
  {
    return Feature_1628156217__private_IsEnabledFallback((unsigned int)Feature_1628156217__private_featureState, 3);
  }
}
