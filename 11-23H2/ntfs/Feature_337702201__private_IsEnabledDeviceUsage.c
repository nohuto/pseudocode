/*
 * XREFs of Feature_337702201__private_IsEnabledDeviceUsage @ 0x1C003777C
 * Callers:
 *     LfsFindLogRecord @ 0x1C0159708 (LfsFindLogRecord.c)
 *     LfsLsnFinalOffset @ 0x1C01C2B30 (LfsLsnFinalOffset.c)
 * Callees:
 *     Feature_337702201__private_IsEnabledFallback @ 0x1C00377B4 (Feature_337702201__private_IsEnabledFallback.c)
 */

__int64 Feature_337702201__private_IsEnabledDeviceUsage()
{
  if ( (Feature_337702201__private_featureState & 0x10) != 0 )
    return Feature_337702201__private_featureState & 1;
  else
    return Feature_337702201__private_IsEnabledFallback((unsigned int)Feature_337702201__private_featureState, 3LL);
}
