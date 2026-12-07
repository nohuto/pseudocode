/*
 * XREFs of ?FreeResourceHandleSafe@DXGPROCESS@@QEAAXPEAVDXGRESOURCE@@@Z
 * Callers:
 *     ?FreeResourceHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkUnreferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 */

void __fastcall DXGPROCESS::FreeResourceHandleSafe(DXGPROCESS *this, struct DXGRESOURCE *a2)
{
  unsigned __int64 *v2; // rsi

  v2 = (unsigned __int64 *)((char *)this + 248);
  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 31);
  HMGRTABLE::FreeHandle((DXGPROCESS *)((char *)this + 280), *((_DWORD *)a2 + 4));
  DxgkUnreferenceDxgResource((_EX_RUNDOWN_REF *)a2);
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
