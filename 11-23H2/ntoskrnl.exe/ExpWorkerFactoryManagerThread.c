/*
 * XREFs of ExpWorkerFactoryManagerThread
 * Callers:
 *     <none>
 * Callees:
 *     ExpTryEnterWorkerFactoryAwayMode
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryDeferredThreadCreation
 *     KeAcquireInStackQueuedSpinLock
 *     KeRegisterObjectNotification
 *     KeRemoveQueue
 *     KeTimeOutQueueWaiters
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

void __fastcall __noreturn ExpWorkerFactoryManagerThread(PVOID StartContext)
{
  PLIST_ENTRY v1; // rax
  PLIST_ENTRY v2; // rbx
  struct _LIST_ENTRY *Flink; // rdi
  __int64 v4; // rdx
  __int64 Flink_low; // r8
  __int64 v6; // r9
  unsigned int Blink; // eax
  char v8; // di
  unsigned __int64 OldIrql; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rdi
  unsigned __int8 v14; // al
  struct _KPRCB *v15; // r10
  _DWORD *v16; // r9
  int v17; // eax
  bool v18; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v22; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    while ( 1 )
    {
      v1 = KeRemoveQueue(&ExpWorkerFactoryManagerQueue, 0, 0LL);
      if ( v1 != (PLIST_ENTRY)&ExpWorkerFactoryThreadCreationBlock )
      {
        break;
      }
      ExpWorkerFactoryDeferredThreadCreation();
      KeRegisterObjectNotification(
        (__int64)&ExpWorkerFactoryThreadCreationTimer,
        (__int64)&ExpWorkerFactoryManagerQueue,
        (__int64)&ExpWorkerFactoryThreadCreationBlock);
    }
    if ( LODWORD(v1[3].Flink) )
    {
      v2 = v1 - 35;
      Flink = v1[-34].Flink;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Flink, &LockHandle);
      if ( !LODWORD(v2[25].Flink) )
      {
        Flink_low = LODWORD(v2[24].Flink);
        Blink = (unsigned int)v2[23].Blink;
        if ( (unsigned int)Flink_low > Blink )
        {
          KeTimeOutQueueWaiters((__int64)Flink->Blink, -(__int64)v2[7].Flink, Flink_low - Blink);
        }
      }
      if ( BYTE1(Flink[2].Flink) )
      {
        v8 = 1;
      }
      else
      {
        v8 = 0;
        KeRegisterObjectNotification((__int64)&v2[26].Blink, (__int64)&ExpWorkerFactoryManagerQueue, (__int64)&v2[35]);
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, Flink_low, v6);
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
          v18 = (v22 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v22;
          if ( v18 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      if ( v8 )
      {
        goto LABEL_15;
      }
    }
    else
    {
      v2 = (PLIST_ENTRY)((char *)v1 - 616);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v1[-38].Blink, &LockHandle);
      LODWORD(v2[25].Blink) &= ~0x400u;
      if ( ((__int64)v2[25].Blink & 0x200) != 0 && ExpTryEnterWorkerFactoryAwayMode(v2) )
      {
        ExpWorkerFactoryCheckCreate((__int64 *)v2, (__int128 *)&LockHandle, 0LL, v12);
      }
      else
      {
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v11, v12);
        v13 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v14 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && LockHandle.OldIrql <= 0xFu && v14 >= 2u )
          {
            v15 = KeGetCurrentPrcb();
            v16 = v15->SchedulerAssist;
            v17 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v18 = (v17 & v16[5]) == 0;
            v16[5] &= v17;
            if ( v18 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v15);
            }
          }
        }
        __writecr8(v13);
      }
LABEL_15:
      ObfDereferenceObjectWithTag(v2, 'tlfD');
    }
  }
}
