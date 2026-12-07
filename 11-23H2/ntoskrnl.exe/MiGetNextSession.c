/*
 * XREFs of MiGetNextSession
 * Callers:
 *     MiEmptyAccessLogs
 *     MmGetNextSession
 *     PsQueryCpuQuotaInformation
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiSelectSessionAttachProcess
 *     ObfDereferenceObject
 *     PsGetCurrentServerSilo
 */

_QWORD *__fastcall MiGetNextSession(_QWORD *Object)
{
  _QWORD *v2; // rdi
  PESILO CurrentServerSilo; // r14
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 *v8; // rbx
  _QWORD *v9; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int64 v12; // rbx
  unsigned __int8 v13; // al
  struct _KPRCB *v14; // r10
  _DWORD *v15; // r8
  int v16; // eax
  bool v17; // zf
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v21; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0LL;
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( Object )
  {
    v4 = Object[171];
  }
  else
  {
    v4 = 0LL;
  }
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  if ( v4 )
  {
    v8 = *(__int64 **)(v4 + 120);
    goto LABEL_5;
  }
  v8 = (__int64 *)qword_140C699C0;
  if ( qword_140C699C0 )
  {
LABEL_5:
    while ( v8 != &qword_140C699C0 )
    {
      v9 = MiSelectSessionAttachProcess((__int64)(v8 - 15));
      v2 = v9;
      if ( v9 )
      {
        if ( !CurrentServerSilo || (PESILO)v8[83] == CurrentServerSilo )
        {
          break;
        }
        ObfDereferenceObject(v9);
        v2 = 0LL;
      }
      v8 = (__int64 *)*v8;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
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
        v17 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    return v2;
  }
  else
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
    v12 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v13 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && LockHandle.OldIrql <= 0xFu && v13 >= 2u )
      {
        v14 = KeGetCurrentPrcb();
        v15 = v14->SchedulerAssist;
        v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v17 = (v16 & v15[5]) == 0;
        v15[5] &= v16;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(v14);
        }
      }
    }
    __writecr8(v12);
    return 0LL;
  }
}
