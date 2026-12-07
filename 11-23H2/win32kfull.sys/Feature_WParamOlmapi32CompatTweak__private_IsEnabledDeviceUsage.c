/*
 * XREFs of Feature_WParamOlmapi32CompatTweak__private_IsEnabledDeviceUsage
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     Feature_WParamOlmapi32CompatTweak__private_IsEnabledFallback
 */

__int64 Feature_WParamOlmapi32CompatTweak__private_IsEnabledDeviceUsage()
{
  if ( (Feature_WParamOlmapi32CompatTweak__private_featureState & 0x10) != 0 )
  {
    return Feature_WParamOlmapi32CompatTweak__private_featureState & 1;
  }
  else
  {
    return Feature_WParamOlmapi32CompatTweak__private_IsEnabledFallback(
             (unsigned int)Feature_WParamOlmapi32CompatTweak__private_featureState,
             3);
  }
}
