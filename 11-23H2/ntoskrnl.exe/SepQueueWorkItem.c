/*
 * XREFs of SepQueueWorkItem
 * Callers:
 *     SepAdtLogAuditRecord
 *     SepInformLsaOfDeletedLogon
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquireResourceExclusiveLite
 *     ExQueueWorkItem
 *     ExReleaseResourceLite
 *     KeAcquireInStackQueuedSpinLock
 *     KeLeaveCriticalRegion
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PsGetServerSiloState
 */

char __fastcall SepQueueWorkItem(__int64 a1, __int64 a2, _BYTE *a3)
{
  char v6; // r14
  char v7; // r13
  _BYTE *v8; // r8
  unsigned __int8 CurrentIrql; // bp
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64); // rax
  _QWORD *v17; // rax
  _QWORD *v19; // rcx
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 v21; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v24; // eax
  bool v25; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  v7 = 0;
  if ( (unsigned int)PsGetServerSiloState(*(_QWORD *)(a2 + 56)) == 1 )
  {
    if ( v8 )
    {
      *v8 = 0;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql == 2 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
      v15 = *(_QWORD *)(a1 + 200);
      v11 = (_ERESOURCE *)(a1 + 32);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      v11 = (_ERESOURCE *)(a1 + 32);
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 32), 1u);
      v15 = *(_QWORD *)(a1 + 192);
    }
    if ( v15 )
    {
      if ( a3 )
      {
        *a3 = 1;
      }
      goto LABEL_15;
    }
    v16 = *(__int64 (__fastcall **)(__int64))(a1 + 208);
    if ( v16 )
    {
      v6 = v16(a2);
      if ( !v6 )
      {
LABEL_15:
        if ( CurrentIrql == 2 )
        {
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v12, v13, v14);
          OldIrql = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v21 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && LockHandle.OldIrql <= 0xFu && v21 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v24 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v25 = (v24 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v24;
              if ( v25 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          __writecr8(OldIrql);
        }
        else
        {
          ExReleaseResourceLite(v11);
          KeLeaveCriticalRegion();
        }
        if ( v7 )
        {
          *(_QWORD *)(a1 + 144) = 0LL;
          *(_QWORD *)(a1 + 160) = SepRmCallLsa;
          *(_QWORD *)(a1 + 168) = a1;
          ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 144), DelayedWorkQueue);
        }
        return v6;
      }
    }
    else
    {
      v6 = 1;
    }
    *(_DWORD *)(a2 + 52) = _InterlockedIncrement((volatile signed __int32 *)(a1 + 180));
    if ( CurrentIrql == 2 )
    {
      v19 = *(_QWORD **)(a1 + 24);
      if ( *v19 == a1 + 16 )
      {
        *(_QWORD *)a2 = a1 + 16;
        *(_QWORD *)(a2 + 8) = v19;
        *v19 = a2;
        *(_QWORD *)(a1 + 24) = a2;
LABEL_13:
        if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 176)) == 1 )
        {
          v7 = 1;
        }
        goto LABEL_15;
      }
    }
    else
    {
      v17 = *(_QWORD **)(a1 + 8);
      if ( *v17 == a1 )
      {
        *(_QWORD *)a2 = a1;
        *(_QWORD *)(a2 + 8) = v17;
        *v17 = a2;
        *(_QWORD *)(a1 + 8) = a2;
        goto LABEL_13;
      }
    }
    __fastfail(3u);
  }
  if ( a3 )
  {
    *v8 = 1;
  }
  return 0;
}
