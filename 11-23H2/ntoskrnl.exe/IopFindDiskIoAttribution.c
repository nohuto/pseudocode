/*
 * XREFs of IopFindDiskIoAttribution
 * Callers:
 *     IopAcquireReferencesFromIoAttributionHandle
 *     IoRecordIoAttribution
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     IopDiskIoAttributionTreeCompare
 *     KiRemoveSystemWorkPriorityKick
 */

unsigned __int64 __fastcall IopFindDiskIoAttribution(unsigned __int64 a1)
{
  unsigned __int64 v1; // rbp
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  int v4; // edi
  int v5; // eax
  unsigned __int64 v6; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // edx
  bool v12; // zf
  _RTL_BALANCED_NODE v13; // [rsp+30h] [rbp+8h] BYREF

  v13.Children[0] = (_RTL_BALANCED_NODE *)a1;
  v1 = 0LL;
  v2 = ExAcquireSpinLockShared(&IopDiskIoAttributionLock);
  if ( (*(_BYTE *)(&IopDiskIoAttributionTree + 1) & 1) != 0 )
  {
    if ( IopDiskIoAttributionTree )
    {
      v3 = (unsigned __int64)IopDiskIoAttributionTree ^ (unsigned __int64)&IopDiskIoAttributionTree;
    }
    else
    {
      v3 = 0LL;
    }
  }
  else
  {
    v3 = (unsigned __int64)IopDiskIoAttributionTree;
  }
  v4 = *(_BYTE *)(&IopDiskIoAttributionTree + 1) & 1;
  while ( v3 )
  {
    v5 = IopDiskIoAttributionTreeCompare(&v13, v3);
    if ( v5 >= 0 )
    {
      if ( v5 <= 0 )
      {
        break;
      }
      v6 = *(_QWORD *)(v3 + 8);
    }
    else
    {
      v6 = *(_QWORD *)v3;
    }
    if ( v4 && v6 )
    {
      v3 ^= v6;
    }
    else
    {
      v3 = v6;
    }
  }
  if ( v3 )
  {
    v1 = v3;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 32)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel(&IopDiskIoAttributionLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v2 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
  return v1;
}
