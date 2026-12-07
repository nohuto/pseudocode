/*
 * XREFs of Feature_Servicing_VARangeHoldReference__private_IsEnabledDeviceUsage
 * Callers:
 *     ??1VIDMM_MAPPED_VA_RANGE@@AEAA@XZ
 *     ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 *     ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@E@Z
 * Callees:
 *     Feature_Servicing_VARangeHoldReference__private_IsEnabledFallback
 */

__int64 Feature_Servicing_VARangeHoldReference__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_VARangeHoldReference__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_VARangeHoldReference__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_VARangeHoldReference__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_VARangeHoldReference__private_featureState,
             3);
  }
}
