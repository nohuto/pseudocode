/*
 * XREFs of HalpIommuInitDiscard
 * Callers:
 *     HalpIommuInitSystem
 * Callees:
 *     __security_check_cookie
 *     HalpIommuHsaDiscover
 *     HalpIommuIvtDiscover
 *     HviGetHardwareFeatures
 */

__int64 HalpIommuInitDiscard()
{
  bool v0; // zf
  _QWORD *v1; // rax
  int v2; // ecx
  ULONG_PTR v3; // rdx
  int v4; // eax
  _QWORD *v16; // rax
  _QWORD v17[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF

  v0 = HalpHvCpuManager == 0;
  qword_140C601A8 = (__int64)&HalpIommuParaVirtDeviceCache;
  HalpIommuParaVirtDeviceCache = (__int64)&HalpIommuParaVirtDeviceCache;
  qword_140C61F18 = (__int64)&HalpIommuDeviceCreatedList;
  HalpIommuDeviceCreatedList = (__int64)&HalpIommuDeviceCreatedList;
  qword_140C61F78 = (__int64)&HalpRidAliasList;
  HalpRidAliasList = (__int64)&HalpRidAliasList;
  qword_140C60198 = (__int64)&IommuInterfaceStateChangeCallbackListHead;
  IommuInterfaceStateChangeCallbackListHead = (__int64)&IommuInterfaceStateChangeCallbackListHead;
  v1 = (_QWORD *)HalIommuDispatch;
  HalpIommuParaVirtDeviceCacheLock = 0LL;
  HalpDeviceBlockUnblockPushLock = 0LL;
  HalpIommuDeviceCreatedListPushLock = 0LL;
  IommuInterfaceStateChangeCallbackPushLock = 0LL;
  *(_QWORD *)(HalIommuDispatch + 8) = IommuGetConfiguration;
  v1[2] = IommuGetLibraryContext;
  v1[3] = IommuMapDevice;
  v1[4] = IommuEnableDevicePasid;
  v1[5] = IommuSetAddressSpace;
  v1[6] = IommuDisableDevicePasid;
  v1[7] = IommuUnmapDevice;
  v1[9] = IommuFlushTb;
  v1[10] = IommuFlushAllPasid;
  v1[11] = IommuProcessPageRequestQueue;
  v1[16] = IommuDevicePowerChange;
  v1[17] = IommuBeginDeviceReset;
  v1[18] = IommuFinalizeDeviceReset;
  v1[19] = IommuGetAtsSettings;
  v1[20] = IommuCreateAtsDevice;
  v1[21] = IommuDeleteAtsDevice;
  qword_140C61F48 = (__int64)&HalpIommuAtsDeviceList;
  HalpIommuAtsDeviceList = (__int64)&HalpIommuAtsDeviceList;
  v18 = 0LL;
  HalpHvParaVirtIommuDomain = 0;
  HalpIommuDmaGuardTableOptIn = 0;
  HalpIommuAtsDeviceLock = 0LL;
  HalpHvIommu = 0;
  if ( !v0 )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
    HalpHvIommuDeviceDomain = BYTE3(_RDX) & 1;
    _RAX = 1073741827LL;
    __asm { cpuid }
    v17[1] = (unsigned int)_RCX;
    HalpHvParaVirtIommuDomain = (_RDX & 0x2000000) != 0;
    v17[0] = __PAIR64__(_RBX, _RAX);
    HviGetHardwareFeatures((__int64)&v18);
    if ( (v18 & 0x20) != 0 )
    {
      v16 = (_QWORD *)HalIommuDispatch;
      HalpHvIommu = 1;
      *(_QWORD *)(HalIommuDispatch + 8) = IommuHvGetConfiguration;
      v16[5] = IommuHvSetAddressSpace;
      v16[9] = IommuHvFlushTb;
      v16[10] = IommuHvFlushAllPasid;
      v16[16] = IommuHvDevicePowerChange;
    }
  }
  *(_QWORD *)&v18 = 0LL;
  v17[0] = 0LL;
  if ( !HalpHvIommu || HalpHvCpuManager )
  {
    v2 = HalpIommuHsaDiscover(&v18);
    if ( v2 >= 0 )
    {
      if ( (v18 & 2) != 0 )
      {
        HalpIommuDmaGuardTableOptIn = 1;
      }
      v2 = HalpIommuIvtDiscover(v17);
      if ( v2 >= 0 && (v17[0] & 2) != 0 )
      {
        HalpIommuDmaGuardTableOptIn = 1;
      }
    }
  }
  else
  {
    v2 = 0;
  }
  v3 = HalpIommuList;
  if ( (ULONG_PTR *)HalpIommuList != &HalpIommuList )
  {
    while ( 1 )
    {
      v4 = *(_DWORD *)(v3 + 488);
      v3 = *(_QWORD *)v3;
      if ( (v4 & 0x40) == 0 )
      {
        break;
      }
      if ( (ULONG_PTR *)v3 == &HalpIommuList )
      {
        return (unsigned int)v2;
      }
    }
  }
  HalpIommuX2ApicSupport = 0;
  return (unsigned int)v2;
}
