/*
 * XREFs of ?SuspendDevices@DXGK_VIRTUAL_GPU_PARAV@@QEAAXXZ
 * Callers:
 *     ?VirtualGpuDriverEscape@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGK_VIRTUALGPUDRIVERESCAPE@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGK_VIRTUAL_GPU_PARAV::SuspendDevices(DXGK_VIRTUAL_GPU_PARAV *this)
{
  volatile signed __int32 *v1; // rdi
  unsigned __int64 *v2; // rsi
  unsigned __int64 *i; // rbx
  __int64 v4; // rdx
  __int64 v5; // rax

  v1 = (volatile signed __int32 *)((char *)this + 288);
  v2 = (unsigned __int64 *)((char *)this + 320);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 36);
  for ( i = (unsigned __int64 *)*v2; i != v2; i = (unsigned __int64 *)*i )
  {
    DXGPUSHLOCK::AcquireExclusive(i + 39);
    if ( *((_DWORD *)i + 122) == 1 && !*((_BYTE *)i - 48) )
    {
      v4 = *(_QWORD *)(*(i - 13) + 760);
      v5 = *(_QWORD *)(v4 + 8);
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(unsigned __int64, __int64))(v5 + 1112))(i[84], v4);
    }
    i[40] = 0LL;
    ExReleasePushLockExclusiveEx(i + 39, 0);
    KeLeaveCriticalRegion();
  }
  _InterlockedDecrement(v1 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v1, 0);
  KeLeaveCriticalRegion();
}
