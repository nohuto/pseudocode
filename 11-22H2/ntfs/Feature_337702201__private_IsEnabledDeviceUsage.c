/*
 * XREFs of Feature_337702201__private_IsEnabledDeviceUsage @ 0x1C0037718
 * Callers:
 *     LfsFindLogRecord @ 0x1C0159648 (LfsFindLogRecord.c)
 *     LfsLsnFinalOffset @ 0x1C01C2B60 (LfsLsnFinalOffset.c)
 * Callees:
 *     Feature_337702201__private_IsEnabledFallback @ 0x1C0037750 (Feature_337702201__private_IsEnabledFallback.c)
 */

__int64 Feature_337702201__private_IsEnabledDeviceUsage()
{
  if ( (Feature_337702201__private_featureState & 0x10) != 0 )
    return Feature_337702201__private_featureState & 1;
  else
    return Feature_337702201__private_IsEnabledFallback((unsigned int)Feature_337702201__private_featureState, 3LL);
}
