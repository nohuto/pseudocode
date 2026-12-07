/*
 * XREFs of MmGetSessionObjectById
 * Callers:
 *     IoGetContainerInformation
 *     IoRegisterContainerNotification
 *     NtSetInformationObject
 *     SeExchangePrimaryToken
 *     SepDuplicateToken
 *     SepSetTokenSessionById
 *     SeSetSessionIdToken
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmGetSessionById
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 */

void *__fastcall MmGetSessionObjectById(unsigned int a1)
{
  void *v1; // rdi
  _QWORD *SessionById; // rax
  void *v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // edx
  bool v14; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v1 = 0LL;
  SessionById = MmGetSessionById(a1);
  v3 = SessionById;
  if ( SessionById )
  {
    v4 = SessionById[171];
    v1 = *(void **)(v4 + 48);
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
    if ( (*(_DWORD *)(v4 + 4) & 2) != 0 )
    {
      v1 = 0LL;
    }
    else
    {
      ObfReferenceObjectWithTag(v1, 'tlfD');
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
        v13 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v14 = (v13 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v13;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    ObfDereferenceObject(v3);
  }
  return v1;
}
