/*
 * XREFs of Feature_4058244411__private_IsEnabledDeviceUsage @ 0x1C00D48B8
 * Callers:
 *     FseProcessIncomingMessages @ 0x1C01D1334 (FseProcessIncomingMessages.c)
 * Callees:
 *     Feature_4058244411__private_IsEnabledFallback @ 0x1C00D48F0 (Feature_4058244411__private_IsEnabledFallback.c)
 */

__int64 Feature_4058244411__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4058244411__private_featureState & 0x10) != 0 )
    return Feature_4058244411__private_featureState & 1;
  else
    return Feature_4058244411__private_IsEnabledFallback((unsigned int)Feature_4058244411__private_featureState, 3LL);
}
