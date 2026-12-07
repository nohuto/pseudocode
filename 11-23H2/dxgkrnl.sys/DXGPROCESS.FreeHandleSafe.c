/*
 * XREFs of ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 * Callers:
 *     ??1DXGCONTEXT@@QEAA@XZ
 *     ??1DXGHWQUEUE@@IEAA@XZ
 *     ??1DXGOVERLAY@@QEAA@XZ
 *     ??1DXGPAGINGQUEUE@@IEAA@XZ
 *     ?Close@DXGPROTECTEDSESSION@@QEAA_NI@Z
 *     ?Close@DXGSYNCOBJECT@@QEAAEI@Z
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyCoreAllocations@DXGSHAREDRESOURCE@@QEAAXPEAPEAXI@Z
 *     ?DestroyVmProcess@DXGPROCESSVM@@QEAAXXZ
 *     ?DxgkOpenAdapter@@YAJPEAU_D3DKMT_OPENADAPTER@@@Z
 *     ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 *     ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 */

void __fastcall DXGPROCESS::FreeHandleSafe(DXGPROCESS *this, unsigned int a2)
{
  unsigned __int64 *v2; // rsi

  v2 = (unsigned __int64 *)((char *)this + 248);
  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 31);
  HMGRTABLE::FreeHandle((DXGPROCESS *)((char *)this + 280), a2);
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
