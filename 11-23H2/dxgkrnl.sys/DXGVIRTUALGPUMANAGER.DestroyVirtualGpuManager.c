/*
 * XREFs of ?DestroyVirtualGpuManager@DXGVIRTUALGPUMANAGER@@QEAAXXZ
 * Callers:
 *     ??_GDXGVIRTUALGPUMANAGER@@UEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGVIRTUALGPUMANAGER::DestroyVirtualGpuManager(DXGVIRTUALGPUMANAGER *this)
{
  DXGVIRTUALGPUMANAGER *v2; // r15
  char *v3; // rbx

  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 5);
  v2 = (DXGVIRTUALGPUMANAGER *)*((_QWORD *)this + 13);
  while ( v2 != (DXGVIRTUALGPUMANAGER *)((char *)this + 104) )
  {
    v3 = (char *)v2 - 120;
    v2 = *(DXGVIRTUALGPUMANAGER **)v2;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))(v3);
    (**(void (__fastcall ***)(char *, __int64))v3)(v3, 1LL);
  }
  operator delete(*((void **)this + 3));
  *((_QWORD *)this + 6) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  KeLeaveCriticalRegion();
}
