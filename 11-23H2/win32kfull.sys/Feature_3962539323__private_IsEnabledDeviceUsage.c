/*
 * XREFs of Feature_3962539323__private_IsEnabledDeviceUsage
 * Callers:
 *     SfnINOUTNCCALCSIZE
 * Callees:
 *     Feature_3962539323__private_IsEnabledFallback
 */

__int64 Feature_3962539323__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3962539323__private_featureState & 0x10) != 0 )
  {
    return Feature_3962539323__private_featureState & 1;
  }
  else
  {
    return Feature_3962539323__private_IsEnabledFallback((unsigned int)Feature_3962539323__private_featureState, 3);
  }
}
