/*
 * XREFs of ?ClearDeviceObject@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     DxgkReleaseAdapterFdoReference
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 */

void __fastcall DXGADAPTER::ClearDeviceObject(DXGADAPTER *this)
{
  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 13);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 13, 0);
  KeLeaveCriticalRegion();
}
