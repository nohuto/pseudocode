/*
 * XREFs of Feature_3674373433__private_IsEnabledDeviceUsage
 * Callers:
 *     IopAllocateAndPopulateWriteIrp
 *     IopFreeCopyObjectsFromIrp
 *     IopReadFile
 * Callees:
 *     Feature_3674373433__private_IsEnabledFallback
 */

__int64 Feature_3674373433__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3674373433__private_featureState & 0x10) != 0 )
  {
    return Feature_3674373433__private_featureState & 1;
  }
  else
  {
    return Feature_3674373433__private_IsEnabledFallback((unsigned int)Feature_3674373433__private_featureState, 3u);
  }
}
