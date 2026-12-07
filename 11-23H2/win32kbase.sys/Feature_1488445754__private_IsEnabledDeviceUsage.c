/*
 * XREFs of Feature_1488445754__private_IsEnabledDeviceUsage
 * Callers:
 *     ?SetReferenceProperty@CRedirectVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     Feature_1488445754__private_IsEnabledFallback
 */

__int64 Feature_1488445754__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1488445754__private_featureState & 0x10) != 0 )
  {
    return Feature_1488445754__private_featureState & 1;
  }
  else
  {
    return Feature_1488445754__private_IsEnabledFallback((unsigned int)Feature_1488445754__private_featureState, 3);
  }
}
