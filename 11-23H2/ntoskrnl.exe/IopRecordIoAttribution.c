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

__int64 __fastcall IopRecordIoAttribution(KSPIN_LOCK *a1, IO_ATTRIBUTION_INFORMATION *a2, char a3)
{
  int v5; // r8d
  ULONG AllFlags; // eax
  KSPIN_LOCK *v8; // rbx
  ULONGLONG CurrentTime; // rsi
  ULONGLONG v10; // r13
  ULONGLONG v11; // r15
  ULONGLONG ServiceStartTime; // rcx
  KSPIN_LOCK v13; // rcx
  KSPIN_LOCK v14; // rax
  unsigned int v15; // ebx
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // edx
  bool v22; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  AllFlags = a2->Flags.AllFlags;
  if ( (unsigned __int8)AllFlags == 3 )
  {
    v8 = a1 + 10;
  }
  else if ( (unsigned __int8)AllFlags == 4 )
  {
    v8 = a1 + 15;
  }
  else
  {
    if ( (a3 & 1) == 0 )
    {
      return (unsigned int)-1073741637;
    }
    v8 = a1 + 10;
    if ( !a1[10] )
    {
      v8 = a1 + 15;
      if ( !a1[15] )
      {
        return 0;
      }
    }
  }
  CurrentTime = a2->CurrentTime;
  v10 = 0LL;
  v11 = 0LL;
  if ( (a3 & 2) == 0 )
  {
    KeAcquireInStackQueuedSpinLock(a1 + 5, &LockHandle);
    v5 = 1;
  }
  if ( (a2->Flags.AllFlags & 0x100) != 0 )
  {
    v14 = a1[9];
    if ( !v14 || CurrentTime < a1[8] )
    {
      a1[8] = CurrentTime;
    }
    a1[9] = v14 + 1;
    ++*v8;
  }
  else
  {
    if ( (a3 & 1) == 0 )
    {
      --a1[9];
      --*v8;
    }
    if ( !_bittest((const signed __int32 *)&a2->Flags, 9u) )
    {
      ServiceStartTime = a1[6];
      if ( ServiceStartTime <= a2->ServiceStartTime )
      {
        ServiceStartTime = a2->ServiceStartTime;
      }
      if ( CurrentTime >= ServiceStartTime )
      {
        a1[6] = CurrentTime;
        v10 = CurrentTime - ServiceStartTime;
      }
      CurrentTime = a2->ServiceStartTime;
    }
    v13 = a1[7];
    if ( v13 <= a1[8] )
    {
      v13 = a1[8];
    }
    if ( CurrentTime >= v13 )
    {
      a1[7] = CurrentTime;
      v11 = CurrentTime - v13;
    }
    v8[1] += v11;
    if ( !_bittest((const signed __int32 *)&a2->Flags, 9u) )
    {
      v8[2] += v10;
      v8[3] += a2->Length;
      v8[4] += (IopDiskIoAttributionBaseIoSize + a2->Length - 1) / IopDiskIoAttributionBaseIoSize;
    }
  }
  v15 = 0;
  if ( v5 )
  {
    KxReleaseQueuedSpinLock(&LockHandle);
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
        v21 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v22 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  return v15;
}
