/*
 * XREFs of Feature_1875072313__private_IsEnabledDeviceUsage
 * Callers:
 *     InitializeRestartState
 *     PageUpdateAnalysis
 *     ReadRestartTable
 * Callees:
 *     Feature_1875072313__private_IsEnabledFallback
 */

__int64 Feature_1875072313__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1875072313__private_featureState & 0x10) != 0 )
  {
    return Feature_1875072313__private_featureState & 1;
  }
  else
  {
    return Feature_1875072313__private_IsEnabledFallback((unsigned int)Feature_1875072313__private_featureState, 3);
  }
}
