/*
 * XREFs of IopCloseWaitCompletionPacket
 * Callers:
 *     <none>
 * Callees:
 *     IopCancelWaitCompletionPacket
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

void __fastcall IopCloseWaitCompletionPacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  volatile signed __int64 *v4; // rsi
  KIRQL v6; // al
  KSPIN_LOCK *v7; // rdi
  unsigned __int64 v8; // rbp
  KIRQL v9; // al
  unsigned __int64 v10; // rbp
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf
  unsigned __int8 v20; // al
  struct _KPRCB *v21; // r10
  int v22; // eax
  unsigned __int8 v23; // al
  struct _KPRCB *v24; // r10
  _DWORD *v25; // r9
  int v26; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a4 == 1 )
  {
    v4 = (volatile signed __int64 *)(a2 + 96);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
    v7 = *(KSPIN_LOCK **)(a2 + 88);
    v8 = v6;
    *(_BYTE *)(a2 + 105) = 1;
    if ( v7 )
    {
      ObfReferenceObjectWithTag(v7, 'tlfD');
    }
    KxReleaseSpinLock(v4);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v8 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v18 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
        v19 = (v18 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v18;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v8);
    if ( v7 )
    {
      KeAcquireInStackQueuedSpinLock(v7 + 8, &LockHandle);
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
      v10 = v9;
      if ( !*(_BYTE *)(a2 + 104) || !IopCancelWaitCompletionPacket((_QWORD *)a2, 1, v9) )
      {
        KxReleaseSpinLock(v4);
        if ( (_DWORD)KiIrqlFlags )
        {
          v20 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && (unsigned __int8)v10 <= 0xFu && v20 >= 2u )
          {
            v21 = KeGetCurrentPrcb();
            v11 = -1LL << ((unsigned __int8)v10 + 1);
            v13 = (__int64)v21->SchedulerAssist;
            v22 = ~(unsigned __int16)v11;
            v19 = (v22 & *(_DWORD *)(v13 + 20)) == 0;
            v12 = (unsigned int)v22 & *(_DWORD *)(v13 + 20);
            *(_DWORD *)(v13 + 20) = v12;
            if ( v19 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v21);
            }
          }
        }
        __writecr8(v10);
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v12, v13);
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v23 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && LockHandle.OldIrql <= 0xFu && v23 >= 2u )
        {
          v24 = KeGetCurrentPrcb();
          v25 = v24->SchedulerAssist;
          v26 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v19 = (v26 & v25[5]) == 0;
          v25[5] &= v26;
          if ( v19 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v24);
          }
        }
      }
      __writecr8(OldIrql);
      ObfDereferenceObjectWithTag(v7, 'tlfD');
    }
  }
}
