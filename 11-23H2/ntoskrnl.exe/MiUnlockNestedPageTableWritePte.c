/*
 * XREFs of MiUnlockNestedPageTableWritePte
 * Callers:
 *     MiClearPteAccessed
 *     MiEvictPageTableLock
 *     MiRewritePteWithLockBit
 *     MiWsleFlush
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MI_INTERLOCKED_EXCHANGE_PTE
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReplicatePteChange
 *     MiShouldLockPteDirectly
 *     MiUnlockPageTableInternal
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiUnlockNestedPageTableWritePte(__int64 a1, volatile __int64 *a2, __int64 a3, int a4)
{
  volatile __int64 *v6; // rdi
  int v8; // r14d
  __int64 v9; // rcx
  unsigned __int64 OldIrql; // rbx
  BOOL HasShadow; // esi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = a2;
  if ( (((unsigned __int64)a2 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL )
  {
    v8 = 1;
    if ( !a4 )
    {
      KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
    }
  }
  else
  {
    v8 = 0;
  }
  v9 = 0LL;
  if ( (*(_BYTE *)(a1 + 184) & 7) == 0
    && (unsigned __int64)v6 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v6 <= 0xFFFFF6FB7DBEDFFFuLL )
  {
    v9 = *(_QWORD *)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28] + 624);
  }
  if ( v6 == (volatile __int64 *)0xFFFFF6FB7DBEDF68LL )
  {
    MI_INTERLOCKED_EXCHANGE_PTE((volatile __int64 *)0xFFFFF6FB7DBEDF68LL, a3);
    goto LABEL_9;
  }
  if ( v9 )
  {
    if ( (a3 & 1) != 0 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    if ( MiShouldLockPteDirectly(a1, (unsigned __int64)v6) )
    {
      MI_INTERLOCKED_EXCHANGE_PTE(v6, a3);
      v6 = 0LL;
      goto LABEL_9;
    }
    if ( (a3 & 1) != 0 )
    {
      MiWriteValidPteNewProtection((unsigned __int64)v6, a3);
      goto LABEL_9;
    }
  }
  HasShadow = 0;
  if ( MiPteInShadowRange((unsigned __int64)v6) )
  {
    HasShadow = MiPteHasShadow();
  }
  *v6 = a3;
  if ( HasShadow )
  {
    MiWritePteShadow((__int64)v6);
  }
LABEL_9:
  if ( v8 )
  {
    if ( (*(_BYTE *)(a1 + 184) & 7) != 0 )
    {
      MiReplicatePteChange((unsigned __int64)v6, a3, 1);
    }
    if ( !a4 )
    {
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
          v15 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v16 = (v15 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v15;
          if ( v16 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
    }
  }
  if ( v6 )
  {
    MiUnlockPageTableInternal(a1, (unsigned __int64)v6);
  }
}
