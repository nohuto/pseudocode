/*
 * XREFs of Feature_LParamOlmapi32CompatTweak__private_IsEnabledDeviceUsage
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     Feature_LParamOlmapi32CompatTweak__private_IsEnabledFallback
 */

__int64 Feature_LParamOlmapi32CompatTweak__private_IsEnabledDeviceUsage()
{
  if ( (Feature_LParamOlmapi32CompatTweak__private_featureState & 0x10) != 0 )
  {
    return Feature_LParamOlmapi32CompatTweak__private_featureState & 1;
  }
  else
  {
    return Feature_LParamOlmapi32CompatTweak__private_IsEnabledFallback(
             (unsigned int)Feature_LParamOlmapi32CompatTweak__private_featureState,
             3);
  }
}
