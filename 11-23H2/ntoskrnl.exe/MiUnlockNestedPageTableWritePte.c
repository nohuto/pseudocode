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

void __fastcall MiUnlockNestedPageTableWritePte(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // r15d
  volatile __int64 *v6; // rdi
  __int64 v8; // r8
  int v9; // r14d
  __int64 v10; // rcx
  unsigned __int64 OldIrql; // rbx
  BOOL HasShadow; // esi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = a4;
  v6 = (volatile __int64 *)a2;
  v8 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( ((a2 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL )
  {
    v9 = 1;
    if ( !(_DWORD)a4 )
    {
      KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
    }
  }
  else
  {
    v9 = 0;
  }
  v10 = 0LL;
  if ( (*(_BYTE *)(a1 + 184) & 7) == 0
    && (unsigned __int64)v6 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v6 <= 0xFFFFF6FB7DBEDFFFuLL )
  {
    v10 = *(_QWORD *)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28] + 624);
  }
  if ( v6 == (volatile __int64 *)0xFFFFF6FB7DBEDF68LL )
  {
    MI_INTERLOCKED_EXCHANGE_PTE((volatile __int64 *)0xFFFFF6FB7DBEDF68LL, a3);
    goto LABEL_9;
  }
  if ( v10 )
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
    MiWritePteShadow((__int64)v6, a3);
  }
LABEL_9:
  if ( v9 )
  {
    if ( (*(_BYTE *)(a1 + 184) & 7) != 0 )
    {
      MiReplicatePteChange((unsigned __int64)v6, a3, 1);
    }
    if ( !v5 )
    {
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, a2, v8, a4);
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
          v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v17 = (v16 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v16;
          if ( v17 )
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
