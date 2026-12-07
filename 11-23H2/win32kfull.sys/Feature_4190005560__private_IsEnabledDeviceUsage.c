/*
 * XREFs of Feature_4190005560__private_IsEnabledDeviceUsage
 * Callers:
 *     GetCaptionHeight
 *     GetDpiDependentMetric
 *     SetTiledRect
 *     xxxInitSendValidateMinMaxInfoEx
 * Callees:
 *     Feature_4190005560__private_IsEnabledFallback
 */

__int64 Feature_4190005560__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4190005560__private_featureState & 0x10) != 0 )
  {
    return Feature_4190005560__private_featureState & 1;
  }
  else
  {
    return Feature_4190005560__private_IsEnabledFallback((unsigned int)Feature_4190005560__private_featureState, 3);
  }
}
