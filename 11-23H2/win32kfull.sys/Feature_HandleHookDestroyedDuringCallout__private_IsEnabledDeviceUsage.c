/*
 * XREFs of Feature_HandleHookDestroyedDuringCallout__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 * Callees:
 *     Feature_HandleHookDestroyedDuringCallout__private_IsEnabledFallback
 */

__int64 Feature_HandleHookDestroyedDuringCallout__private_IsEnabledDeviceUsage()
{
  if ( (Feature_HandleHookDestroyedDuringCallout__private_featureState & 0x10) != 0 )
  {
    return Feature_HandleHookDestroyedDuringCallout__private_featureState & 1;
  }
  else
  {
    return Feature_HandleHookDestroyedDuringCallout__private_IsEnabledFallback(
             (unsigned int)Feature_HandleHookDestroyedDuringCallout__private_featureState,
             3);
  }
}
