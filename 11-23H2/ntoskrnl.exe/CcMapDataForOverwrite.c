/*
 * XREFs of CcMapDataForOverwrite
 * Callers:
 *     CcPreparePinWrite
 * Callees:
 *     CcMapDataCommon
 *     CcUnpinFileDataEx
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmCheckCachedPageStates
 */

__int64 __fastcall CcMapDataForOverwrite(__int64 a1, __int64 *a2, unsigned int a3, _QWORD *a4, unsigned __int64 *a5)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 v8; // rbx
  unsigned int v9; // r15d
  unsigned __int64 *v10; // rdi
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  unsigned int v13; // eax
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int8 OldIrql; // bl
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v22; // eax
  bool v23; // zf
  unsigned int v24; // [rsp+30h] [rbp-78h]
  __int64 v25; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-68h]
  struct _KTHREAD *v27; // [rsp+48h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  char v30; // [rsp+C0h] [rbp+18h] BYREF
  _QWORD *v31; // [rsp+C8h] [rbp+20h]

  v31 = a4;
  v25 = 0LL;
  v24 = (a3 + 4095LL + (unsigned __int64)(*(_DWORD *)a2 & 0xFFF)) >> 12;
  CurrentThread = KeGetCurrentThread();
  v27 = CurrentThread;
  v30 = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
  if ( (*(_DWORD *)(v8 + 152) & 0x20000) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v8 + 536) + 768LL), &LockHandle);
    *(_DWORD *)(v8 + 152) |= 0x20000u;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v15, v16, v17);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v22 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v23 = (v22 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v22;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  v9 = BYTE4(CurrentThread[1].Queue) + 2 * LODWORD(CurrentThread[1].WaitListEntry.Flink);
  v10 = a5;
  CcMapDataCommon(a1, a2, a3, 1u, &v25, a5);
  v11 = *v10;
  v26 = v11;
  v12 = v24;
  while ( v12 )
  {
    v30 = 1;
    BYTE4(CurrentThread[1].Queue) = 1;
    v13 = v12 - 1;
    v12 = v13;
    if ( v13 > LODWORD(CurrentThread[1].WaitListEntry.Flink) )
    {
      if ( v13 > 0xF )
      {
        v13 = 15;
      }
      LODWORD(CurrentThread[1].WaitListEntry.Flink) = v13;
    }
    MmCheckCachedPageStates(v11, 1LL, 5, &v30);
    if ( !v30 )
    {
      MmCheckCachedPageStates(v11, 1LL, 4, 0LL);
    }
    v11 += 4096LL;
    v26 = v11;
  }
  BYTE4(CurrentThread[1].Queue) = v9 & 1;
  LODWORD(CurrentThread[1].WaitListEntry.Flink) = v9 >> 1;
  __addgsdword(0x8490u, KeGetCurrentThread()[1].Timer.DueTime.HighPart);
  result = v25;
  *v31 = v25;
  return result;
}
