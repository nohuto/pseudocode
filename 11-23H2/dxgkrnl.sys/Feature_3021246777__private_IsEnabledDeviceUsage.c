/*
 * XREFs of Feature_3021246777__private_IsEnabledDeviceUsage
 * Callers:
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 * Callees:
 *     Feature_3021246777__private_IsEnabledFallback
 */

__int64 Feature_3021246777__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3021246777__private_featureState & 0x10) != 0 )
  {
    return Feature_3021246777__private_featureState & 1;
  }
  else
  {
    return Feature_3021246777__private_IsEnabledFallback((unsigned int)Feature_3021246777__private_featureState, 3);
  }
}
