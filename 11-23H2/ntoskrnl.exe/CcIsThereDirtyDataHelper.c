/*
 * XREFs of CcIsThereDirtyDataHelper
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall CcIsThereDirtyDataHelper(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r13
  _QWORD **v4; // r12
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // r14
  __int64 v11; // rbx
  unsigned __int64 OldIrql; // rbx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rsi
  unsigned __int8 v16; // al
  struct _KPRCB *v17; // r10
  _DWORD *v18; // r9
  int v19; // eax
  bool v20; // zf
  unsigned __int8 v21; // al
  struct _KPRCB *v22; // r9
  _DWORD *v23; // r8
  int v24; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v28; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF

  v3 = (KSPIN_LOCK *)(a1 + 768);
  v4 = (_QWORD **)(a1 + 656);
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  v10 = *v4;
  v11 = (__int64)(*v4 - 17);
  if ( *v4 == v4 )
  {
LABEL_6:
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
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
        v28 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v20 = (v28 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v28;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    return 1;
  }
  else
  {
    while ( 1 )
    {
      v7 = *(unsigned int *)(v11 + 152);
      if ( (v7 & 0x800) == 0
        && *(_QWORD *)((*(_QWORD *)(v11 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x10) == *(_QWORD *)a3
        && *(_DWORD *)(v11 + 112)
        && (*(_DWORD *)((*(_QWORD *)(v11 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x50) & 0x8000) == 0 )
      {
        break;
      }
      if ( (unsigned int)++v6 >= 0x14 && (v7 & 0x820) == 0 )
      {
        *(_DWORD *)(v11 + 152) |= 0x20u;
        ++*(_DWORD *)(v11 + 112);
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
        v15 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v16 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && LockHandle.OldIrql <= 0xFu && v16 >= 2u )
          {
            v17 = KeGetCurrentPrcb();
            v18 = v17->SchedulerAssist;
            v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v20 = (v19 & v18[5]) == 0;
            v18[5] &= v19;
            if ( v20 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v17);
            }
          }
        }
        __writecr8(v15);
        v6 = 0;
        KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
        *(_DWORD *)(v11 + 152) &= ~0x20u;
        --*(_DWORD *)(v11 + 112);
      }
      v11 = *v10 - 136LL;
      v10 = (_QWORD *)*v10;
      if ( v10 == v4 )
      {
        goto LABEL_6;
      }
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
    v14 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v21 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && LockHandle.OldIrql <= 0xFu && v21 >= 2u )
      {
        v22 = KeGetCurrentPrcb();
        v23 = v22->SchedulerAssist;
        v24 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v20 = (v24 & v23[5]) == 0;
        v23[5] &= v24;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v22);
        }
      }
    }
    __writecr8(v14);
    *(_BYTE *)(a3 + 8) = 1;
    return 0;
  }
}
