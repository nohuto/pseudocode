/*
 * XREFs of ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 * Callers:
 *     ?FreeResourceHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 */

void __fastcall DXGPROCESS::FreeResourceHandleNoRefSafe(DXGPROCESS *this, unsigned int a2)
{
  unsigned __int64 *v2; // rsi

  v2 = (unsigned __int64 *)((char *)this + 248);
  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 31);
  HMGRTABLE::FreeHandle((DXGPROCESS *)((char *)this + 280), a2);
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
