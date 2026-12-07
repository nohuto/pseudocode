/*
 * XREFs of Feature_4154880313__private_IsEnabledDeviceUsage
 * Callers:
 *     NtUserSendEventMessage
 * Callees:
 *     Feature_4154880313__private_IsEnabledFallback
 */

__int64 Feature_4154880313__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4154880313__private_featureState & 0x10) != 0 )
  {
    return Feature_4154880313__private_featureState & 1;
  }
  else
  {
    return Feature_4154880313__private_IsEnabledFallback((unsigned int)Feature_4154880313__private_featureState, 3);
  }
}
