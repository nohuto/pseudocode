/*
 * XREFs of Feature_952528185__private_IsEnabledDeviceUsage
 * Callers:
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_HandlePortStatusChangeEvent
 * Callees:
 *     Feature_952528185__private_IsEnabledFallback
 */

__int64 Feature_952528185__private_IsEnabledDeviceUsage()
{
  if ( (Feature_952528185__private_featureState & 0x10) != 0 )
  {
    return Feature_952528185__private_featureState & 1;
  }
  else
  {
    return Feature_952528185__private_IsEnabledFallback((unsigned int)Feature_952528185__private_featureState, 3);
  }
}
