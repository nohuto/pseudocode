/*
 * XREFs of MiEmptyAccessLogs
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     KxReleaseQueuedSpinLock
 *     MiCheckAndProcessCcAccessLog
 *     MiDrainSystemAccessLog
 *     MiGetNextSession
 *     MiGetSessionVm
 *     MiGetSharedVm
 *     MmAttachSession
 *     MmDetachSession
 *     PsGetNextProcess
 */

void MiEmptyAccessLogs()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9
  PSLIST_ENTRY v3; // r15
  unsigned __int64 v4; // rdi
  _KPROCESS *i; // rcx
  __int64 *NextProcess; // rax
  _KPROCESS *v7; // rdi
  __int64 v8; // r14
  _QWORD *j; // rcx
  _KPROCESS *NextSession; // rax
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 SessionVm; // rax
  _QWORD *v16; // rdi
  __int64 v17; // r14
  unsigned __int64 v18; // rdi
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v23; // eax
  bool v24; // zf
  unsigned __int8 v25; // al
  struct _KPRCB *v26; // r10
  _DWORD *v27; // r9
  int v28; // eax
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r9
  _DWORD *v31; // r8
  int v32; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v34[3]; // [rsp+38h] [rbp-38h] BYREF

  memset(v34, 0, sizeof(v34));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  if ( dword_140C680A8 )
  {
    stru_140C68088.Parameter = 0LL;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v0, v1, v2);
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
        v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v24 = (v23 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v23;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  else
  {
    v3 = 0LL;
    do
    {
      stru_140C68088.Parameter = (void *)2;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v0, v1, v2);
      v4 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v25 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && LockHandle.OldIrql <= 0xFu && v25 >= 2u )
        {
          v26 = KeGetCurrentPrcb();
          v27 = v26->SchedulerAssist;
          v28 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v24 = (v28 & v27[5]) == 0;
          v27[5] &= v28;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v26);
          }
        }
      }
      __writecr8(v4);
      for ( i = 0LL; ; i = v7 )
      {
        NextProcess = PsGetNextProcess(i);
        v7 = (_KPROCESS *)NextProcess;
        if ( !NextProcess )
        {
          break;
        }
        v8 = (__int64)(NextProcess + 208);
        if ( *((_QWORD *)MiGetSharedVm((__int64)(NextProcess + 208)) + 5) )
        {
          KiStackAttachProcess(v7, 0, (__int64)v34);
          MiDrainSystemAccessLog(v8);
          KiUnstackDetachProcess((__int64 *)v34, 0);
        }
      }
      for ( j = 0LL; ; j = (_QWORD *)v11 )
      {
        NextSession = (_KPROCESS *)MiGetNextSession(j);
        v11 = (__int64)NextSession;
        if ( !NextSession )
        {
          break;
        }
        if ( (int)MmAttachSession(NextSession, (__int64)v34) >= 0 )
        {
          SessionVm = MiGetSessionVm(v13, v12, v14);
          MiDrainSystemAccessLog(SessionVm);
          MmDetachSession(v11, (__int64 *)v34);
        }
      }
      v16 = &unk_140C69AC0;
      v17 = 3LL;
      do
      {
        if ( v16[14] )
        {
          MiDrainSystemAccessLog((__int64)v16);
        }
        v16 += 40;
        --v17;
      }
      while ( v17 );
      MiCheckAndProcessCcAccessLog(0LL, 1);
      KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
    }
    while ( stru_140C68088.Parameter != (void *)2 );
    if ( !dword_140C680A8 )
    {
      v3 = ListEntry;
      ListEntry = 0LL;
    }
    stru_140C68088.Parameter = 0LL;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v0, v1, v2);
    v18 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v29 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && LockHandle.OldIrql <= 0xFu && v29 >= 2u )
      {
        v30 = KeGetCurrentPrcb();
        v31 = v30->SchedulerAssist;
        v32 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v24 = (v32 & v31[5]) == 0;
        v31[5] &= v32;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v30);
        }
      }
    }
    __writecr8(v18);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
  }
}
