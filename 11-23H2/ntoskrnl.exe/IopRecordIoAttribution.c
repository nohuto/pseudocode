/*
 * XREFs of IopRecordIoAttribution
 * Callers:
 *     IoDiskIoAttributionQuery
 *     IoRecordIoAttribution
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall IopRecordIoAttribution(KSPIN_LOCK *a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rbp
  _QWORD *v9; // rbx
  KSPIN_LOCK v10; // rsi
  KSPIN_LOCK v11; // r13
  KSPIN_LOCK v12; // r15
  KSPIN_LOCK v13; // rcx
  KSPIN_LOCK v14; // rcx
  KSPIN_LOCK v15; // rax
  unsigned int v16; // ebx
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v22; // edx
  bool v23; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0LL;
  v7 = *(_DWORD *)(a2 + 4);
  v8 = a2;
  if ( (unsigned __int8)v7 == 3 )
  {
    v9 = a1 + 10;
  }
  else if ( (unsigned __int8)v7 == 4 )
  {
    v9 = a1 + 15;
  }
  else
  {
    if ( (a3 & 1) == 0 )
    {
      return (unsigned int)-1073741637;
    }
    v9 = a1 + 10;
    if ( !a1[10] )
    {
      v9 = a1 + 15;
      if ( !a1[15] )
      {
        return 0;
      }
    }
  }
  v10 = *(_QWORD *)(a2 + 24);
  v11 = 0LL;
  v12 = 0LL;
  if ( (a3 & 2) == 0 )
  {
    KeAcquireInStackQueuedSpinLock(a1 + 5, &LockHandle);
    v6 = 1LL;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x100) != 0 )
  {
    v15 = a1[9];
    if ( !v15 || v10 < a1[8] )
    {
      a1[8] = v10;
    }
    a1[9] = v15 + 1;
    ++*v9;
  }
  else
  {
    if ( (a3 & 1) == 0 )
    {
      --a1[9];
      --*v9;
    }
    if ( !_bittest((const signed __int32 *)(v8 + 4), 9u) )
    {
      v13 = a1[6];
      if ( v13 <= *(_QWORD *)(v8 + 16) )
      {
        v13 = *(_QWORD *)(v8 + 16);
      }
      if ( v10 >= v13 )
      {
        a1[6] = v10;
        v11 = v10 - v13;
      }
      v10 = *(_QWORD *)(v8 + 16);
    }
    v14 = a1[7];
    if ( v14 <= a1[8] )
    {
      v14 = a1[8];
    }
    if ( v10 >= v14 )
    {
      a1[7] = v10;
      v12 = v10 - v14;
    }
    v9[1] += v12;
    if ( !_bittest((const signed __int32 *)(v8 + 4), 9u) )
    {
      v9[2] += v11;
      HIDWORD(a2) = 0;
      v9[3] += *(unsigned int *)(v8 + 8);
      LODWORD(a2) = (IopDiskIoAttributionBaseIoSize + *(_DWORD *)(v8 + 8) - 1)
                  % (unsigned int)IopDiskIoAttributionBaseIoSize;
      v9[4] += (IopDiskIoAttributionBaseIoSize + *(_DWORD *)(v8 + 8) - 1) / (unsigned int)IopDiskIoAttributionBaseIoSize;
    }
  }
  v16 = 0;
  if ( (_DWORD)v6 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, a2, v6, a4);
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
  return v16;
}
