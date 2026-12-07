/*
 * XREFs of ??3VIDMM_MAPPED_VA_RANGE@@SAXPEAX@Z
 * Callers:
 *     ??_GVIDMM_MAPPED_VA_RANGE@@AEAAPEAXI@Z
 *     ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@E@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 */

void __fastcall VIDMM_MAPPED_VA_RANGE::operator delete(void *a1)
{
  if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    ExFreeToLookasideListEx(&g_VaRangeLookasideList, a1);
  }
  else
  {
    operator delete(a1);
  }
}
