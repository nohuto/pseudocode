/*
 * XREFs of CcRemoveExternalCache
 * Callers:
 *     CcUnregisterExternalCache
 * Callees:
 *     CcDereferencePartition
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall CcRemoveExternalCache(_QWORD *a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // r8
  _QWORD **v4; // rdx
  int v5; // eax
  __int64 v6; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v9; // eax
  _DWORD *SchedulerAssist; // r8
  bool v11; // zf

  v2 = KeAcquireSpinLockRaiseToDpc(&CcExternalCacheListLock);
  v3 = a1[4];
  v4 = (_QWORD **)a1[5];
  if ( *(_QWORD **)(v3 + 8) != a1 + 4 || *v4 != a1 + 4 )
  {
    __fastfail(3u);
  }
  v5 = CcNumberOfExternalCaches;
  *v4 = (_QWORD *)v3;
  *(_QWORD *)(v3 + 8) = v4;
  if ( !v5 )
  {
    KeBugCheckEx(0x34u, 0x1E4CuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  CcNumberOfExternalCaches = v5 - 1;
  if ( CcEnablePerVolumeLazyWriter )
  {
    v6 = a1[7];
    CcDereferencePartition(a1[6]);
    if ( v6 )
    {
      if ( _InterlockedDecrement64((volatile signed __int64 *)(v6 + 8)) <= -1 )
      {
        __fastfail(0xEu);
      }
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)&CcExternalCacheListLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v2 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = (v9 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v9;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
}
