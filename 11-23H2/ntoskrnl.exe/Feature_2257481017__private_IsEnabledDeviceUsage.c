/*
 * XREFs of Feature_2257481017__private_IsEnabledDeviceUsage
 * Callers:
 *     PspAssignProcessQuotaBlock
 *     PspGetQuotaSid
 *     PspLookupProcessQuotaBlock
 *     PspRemoveQuotaBlock
 * Callees:
 *     Feature_2257481017__private_IsEnabledFallback
 */

__int64 Feature_2257481017__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2257481017__private_featureState & 0x10) != 0 )
  {
    return Feature_2257481017__private_featureState & 1;
  }
  else
  {
    return Feature_2257481017__private_IsEnabledFallback((unsigned int)Feature_2257481017__private_featureState, 3u);
  }
}
