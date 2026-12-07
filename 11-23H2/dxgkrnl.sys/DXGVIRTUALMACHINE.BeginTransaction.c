/*
 * XREFs of ?BeginTransaction@DXGVIRTUALMACHINE@@QEAAXPEAUDXGKVMB_GUEST_TRANSACTION@@@Z
 * Callers:
 *     ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 */

void __fastcall DXGVIRTUALMACHINE::BeginTransaction(DXGVIRTUALMACHINE *this, struct DXGKVMB_GUEST_TRANSACTION *a2)
{
  unsigned __int64 *v2; // rsi
  char *v5; // rbx
  char **v6; // rax

  v2 = (unsigned __int64 *)((char *)this + 344);
  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 43);
  v5 = (char *)this + 376;
  v6 = (char **)*((_QWORD *)v5 + 1);
  if ( *v6 != v5 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = v5;
  *((_QWORD *)a2 + 1) = v6;
  *v6 = (char *)a2;
  *((_QWORD *)v5 + 1) = a2;
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
