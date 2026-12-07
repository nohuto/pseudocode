/*
 * XREFs of Feature_4015678778__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxDiscardPointerWindowFrameMessages@@YAHPEAUtagTHREADINFO@@_K@Z
 * Callees:
 *     Feature_4015678778__private_IsEnabledFallback
 */

__int64 Feature_4015678778__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4015678778__private_featureState & 0x10) != 0 )
  {
    return Feature_4015678778__private_featureState & 1;
  }
  else
  {
    return Feature_4015678778__private_IsEnabledFallback((unsigned int)Feature_4015678778__private_featureState, 3);
  }
}
