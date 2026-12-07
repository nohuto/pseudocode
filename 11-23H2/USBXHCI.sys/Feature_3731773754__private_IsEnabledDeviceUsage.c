/*
 * XREFs of Feature_3731773754__private_IsEnabledDeviceUsage
 * Callers:
 *     Register_FindFirstExtendedCapability
 *     Register_FindNextExtendedCapability
 *     RootHub_HideInvalidDebugPortStatusAndChange
 *     RootHub_PopulatePortFlagsFromRegistry
 * Callees:
 *     Feature_3731773754__private_IsEnabledFallback
 */

__int64 Feature_3731773754__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3731773754__private_featureState & 0x10) != 0 )
  {
    return Feature_3731773754__private_featureState & 1;
  }
  else
  {
    return Feature_3731773754__private_IsEnabledFallback((unsigned int)Feature_3731773754__private_featureState, 3);
  }
}
