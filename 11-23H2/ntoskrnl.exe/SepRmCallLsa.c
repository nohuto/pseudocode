/*
 * XREFs of SepRmCallLsa
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AdtpWriteToEtw
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeAcquireInStackQueuedSpinLock
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     KxReleaseQueuedSpinLock
 *     NtClose
 *     NtWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     SepAdtOpenEtwReadyEvent
 *     SepAuditFailed
 *     SepRmDispatchDataToLsa
 */

NTSTATUS __fastcall SepRmCallLsa(__int64 a1)
{
  char v1; // r15
  int v3; // r14d
  __int64 v4; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  signed __int32 v8; // r14d
  void *v9; // rcx
  NTSTATUS result; // eax
  struct _KTHREAD *v11; // rax
  struct _LIST_ENTRY *v12; // rcx
  struct _LIST_ENTRY *Blink; // rbx
  signed int v14; // eax
  int v15; // eax
  NTSTATUS v16; // ebx
  _KEVENT *v17; // rcx
  _QWORD *v18; // rdx
  __int64 *v19; // rcx
  _KEVENT *v20; // rcx
  __int64 v21; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v26; // eax
  bool v27; // zf
  char v28[8]; // [rsp+20h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+28h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  _OWORD v31[3]; // [rsp+48h] [rbp-38h] BYREF

  Handle = 0LL;
  v1 = SepRmAuditingEnabled;
  memset(v31, 0, sizeof(v31));
  v3 = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !AdtpRegisteredWithEtw )
  {
    result = SepAdtOpenEtwReadyEvent(&Handle);
    if ( result < 0 )
    {
      return result;
    }
    v16 = NtWaitForSingleObject(Handle, 1u, 0LL);
    NtClose(Handle);
    if ( v16 < 0 )
    {
      return v16;
    }
  }
  if ( v1 )
  {
    KiStackAttachProcess((_KPROCESS *)SepRmLsaCallProcess, 0, (__int64)v31);
  }
  do
  {
    v4 = 0LL;
    if ( (*(_BYTE *)(a1 + 224) & 1) == 0 )
    {
      goto LABEL_55;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 32), 1u);
    v6 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 == a1 )
    {
      v17 = *(_KEVENT **)(a1 + 192);
      if ( v17 )
      {
        KeSetEvent(v17, 0, 0);
      }
    }
    else if ( *(_DWORD *)(v6 + 52) == *(_DWORD *)(a1 + 184) + 1 )
    {
      v4 = *(_QWORD *)a1;
      v7 = *(_QWORD *)v6;
      if ( *(_QWORD *)(v6 + 8) != a1 || *(_QWORD *)(v7 + 8) != v6 )
      {
LABEL_52:
        __fastfail(3u);
      }
      *(_QWORD *)a1 = v7;
      *(_QWORD *)(v7 + 8) = a1;
    }
    ExReleaseResourceLite((PERESOURCE)(a1 + 32));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( !v4 )
    {
LABEL_55:
      if ( (*(_BYTE *)(a1 + 224) & 2) == 0 )
      {
        continue;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
      v18 = (_QWORD *)(a1 + 16);
      v19 = *(__int64 **)(a1 + 16);
      if ( v19 == (__int64 *)(a1 + 16) )
      {
        v20 = *(_KEVENT **)(a1 + 200);
        if ( v20 )
        {
          KeSetEvent(v20, 0, 0);
        }
      }
      else if ( *((_DWORD *)v19 + 13) == *(_DWORD *)(a1 + 184) + 1 )
      {
        v4 = *(_QWORD *)(a1 + 16);
        v21 = *v19;
        if ( (_QWORD *)v19[1] != v18 || *(__int64 **)(v21 + 8) != v19 )
        {
          goto LABEL_52;
        }
        *v18 = v21;
        *(_QWORD *)(v21 + 8) = v18;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
          v26 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v27 = (v26 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v26;
          if ( v27 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      if ( !v4 )
      {
        continue;
      }
    }
    if ( *(_DWORD *)(v4 + 32) != 1 || (*(_DWORD *)(*(_QWORD *)(v4 + 24) + 20LL) & 2) != 0 )
    {
      if ( v1 )
      {
        SepRmDispatchDataToLsa(v4);
      }
    }
    else
    {
      v11 = KeGetCurrentThread();
      v12 = *(struct _LIST_ENTRY **)(v4 + 56);
      v28[0] = 0;
      Blink = v11[1].WaitBlock[3].WaitListEntry.Blink;
      v11[1].WaitBlock[3].WaitListEntry.Blink = v12;
      v14 = AdtpWriteToEtw(*(_QWORD *)(v4 + 24), v28);
      KeGetCurrentThread()[1].WaitBlock[3].WaitListEntry.Blink = Blink;
      if ( v14 < 0 )
      {
        SepAdtLastAuditFailStatus = v14;
        _InterlockedIncrement(&SepAdtAuditFailureCount);
        if ( !v28[0] )
        {
          SepAuditFailed(v14);
        }
      }
      v15 = *(_DWORD *)(v4 + 16);
      if ( v15 == 4 || v15 == 5 )
      {
        ExFreePoolWithTag(*(PVOID *)(v4 + 24), 0);
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 184));
    v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 176), 0xFFFFFFFF);
    v9 = *(void **)(v4 + 56);
    v3 = v8 - 1;
    if ( v9 )
    {
      ObfDereferenceObjectWithTag(v9, 'iAeS');
      *(_QWORD *)(v4 + 56) = 0LL;
    }
    (*(void (__fastcall **)(__int64))(a1 + 216))(v4);
  }
  while ( v3 );
  if ( v1 )
  {
    KiUnstackDetachProcess((__int64 *)v31, 0);
  }
  return 0;
}
