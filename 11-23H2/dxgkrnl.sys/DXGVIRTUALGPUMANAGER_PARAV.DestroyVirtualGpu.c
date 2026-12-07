/*
 * XREFs of ?DestroyVirtualGpu@DXGVIRTUALGPUMANAGER_PARAV@@UEAAJPEAUDXGK_VIRTUAL_GPU@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReleaseVirtualGpuReference@DXGK_VIRTUAL_GPU_PARAV@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DXGVIRTUALGPUMANAGER_PARAV::DestroyVirtualGpu(
        DXGVIRTUALGPUMANAGER_PARAV *this,
        struct DXGK_VIRTUAL_GPU *a2)
{
  unsigned __int64 *v3; // rcx
  __int64 v5; // rbp
  struct DXGK_VIRTUAL_GPU **v6; // r8
  struct DXGK_VIRTUAL_GPU **v7; // rdx
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 *v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]

  v11 = 0;
  v3 = (unsigned __int64 *)((char *)this + 40);
  v10 = v3;
  if ( *((struct _KTHREAD **)this + 6) != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive(v3);
    v11 = 2;
  }
  v5 = *((unsigned int *)a2 + 6);
  --*((_DWORD *)this + 4);
  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 9);
  v6 = (struct DXGK_VIRTUAL_GPU **)*((_QWORD *)a2 + 15);
  if ( v6[1] != (struct DXGK_VIRTUAL_GPU *)((char *)a2 + 120)
    || (v7 = (struct DXGK_VIRTUAL_GPU **)*((_QWORD *)a2 + 16), *v7 != (struct DXGK_VIRTUAL_GPU *)((char *)a2 + 120)) )
  {
    __fastfail(3u);
  }
  *v7 = (struct DXGK_VIRTUAL_GPU *)v6;
  v6[1] = (struct DXGK_VIRTUAL_GPU *)v7;
  *((_QWORD *)this + 10) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 9, 0);
  KeLeaveCriticalRegion();
  (*(void (__fastcall **)(struct DXGK_VIRTUAL_GPU *))(*(_QWORD *)a2 + 8LL))(a2);
  DXGK_VIRTUAL_GPU_PARAV::ReleaseVirtualGpuReference(a2);
  *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v5) = 0LL;
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v9);
  return 0LL;
}
