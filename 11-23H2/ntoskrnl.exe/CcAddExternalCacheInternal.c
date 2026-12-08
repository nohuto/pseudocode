/*
 * XREFs of CcAddExternalCacheInternal
 * Callers:
 *     CcAddExternalCacheToVolume
 *     CcRegisterExternalCache
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall CcAddExternalCacheInternal(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  __int64 *v5; // rbx
  __int64 **v6; // rax
  unsigned int v7; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf

  v4 = KeAcquireSpinLockRaiseToDpc(&CcExternalCacheListLock);
  v5 = (__int64 *)(a1 + 32);
  v6 = *(__int64 ***)(a2 + 8);
  if ( *v6 != (__int64 *)a2 )
  {
    __fastfail(3u);
  }
  v5[1] = (__int64)v6;
  *v5 = a2;
  *v6 = v5;
  v7 = CcNumberOfExternalCaches;
  *(_QWORD *)(a2 + 8) = v5;
  if ( v7 + 1 < v7 )
  {
    KeBugCheckEx(0x34u, 0x1E0AuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  CcNumberOfExternalCaches = v7 + 1;
  KxReleaseSpinLock((volatile signed __int64 *)&CcExternalCacheListLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v4 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v4);
}
