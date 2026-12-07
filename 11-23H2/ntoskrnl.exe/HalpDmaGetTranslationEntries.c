/*
 * XREFs of HalpDmaGetTranslationEntries
 * Callers:
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaCommitContiguousMapBuffers
 *     HalpDmaCommitScatterMapBuffers
 * Callees:
 *     HalpDmaAllocateNewTranslationBuffer
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 */

__int64 __fastcall HalpDmaGetTranslationEntries(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v6; // r15
  __int64 v7; // r12
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rbx
  unsigned int *v12; // rbx
  __int64 v13; // rax
  __int64 *v14; // rsi
  unsigned int v15; // ecx
  __int64 v16; // r13
  unsigned int v17; // r14d
  __int64 v18; // rdx
  __int64 v19; // rsi
  unsigned int v20; // r15d
  __int64 v21; // rax
  bool v22; // zf
  unsigned __int64 OldIrql; // rbx
  __int64 NewTranslationBuffer; // rax
  __int64 v25; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v29; // eax
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // r11
  _DWORD *v32; // r9
  int v33; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v37; // [rsp+A8h] [rbp+60h]

  result = 0LL;
  v6 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    v7 = 64LL;
    goto LABEL_3;
  }
  if ( a2 == 1 )
  {
    v7 = 80LL;
LABEL_3:
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
    v10 = *(_QWORD *)(v6 + v7);
    v11 = v6 + 8;
    if ( v10 )
    {
      v12 = (unsigned int *)(v7 + v11);
      v13 = *(_QWORD *)v10;
      v14 = *(__int64 **)(v6 + v7);
      v15 = *(_DWORD *)(v10 + 8) - *v12;
      while ( v13 )
      {
        v15 += *(_DWORD *)(v13 + 8);
        v14 = (__int64 *)v13;
        v13 = *(_QWORD *)v13;
      }
      if ( v15 >= a3 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      v15 = 0;
      v14 = 0LL;
      v12 = (unsigned int *)(v7 + v11);
    }
    NewTranslationBuffer = HalpDmaAllocateNewTranslationBuffer(v6, a3 - v15);
    if ( !NewTranslationBuffer )
    {
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v25, v8, v9);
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
          v29 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v22 = (v29 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v29;
          if ( v22 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      result = 0LL;
      goto LABEL_17;
    }
    if ( v14 )
    {
      *v14 = NewTranslationBuffer;
    }
    else
    {
      v10 = NewTranslationBuffer;
      if ( a2 )
      {
        *(_QWORD *)(v6 + 56) = NewTranslationBuffer;
      }
      else
      {
        *(_QWORD *)(v6 + 48) = NewTranslationBuffer;
      }
    }
LABEL_7:
    v16 = 0LL;
    v17 = *v12;
    v18 = 0LL;
    v19 = 0LL;
    if ( a3 )
    {
      v20 = *(_DWORD *)(v10 + 8);
      v37 = a3;
      do
      {
        if ( v17 >= v20 )
        {
          v10 = *(_QWORD *)v10;
          v17 = 0;
          v20 = *(_DWORD *)(v10 + 8);
        }
        v21 = *(_QWORD *)(v10 + 16);
        v19 = v21 + 72LL * v17;
        if ( v16 )
        {
          *(_QWORD *)(v18 + 8) = v19;
        }
        else
        {
          v16 = v21 + 72LL * v17;
        }
        memset((void *)(v21 + 72LL * v17++), 0, 0x48uLL);
        *(_QWORD *)(v19 + 56) = v19;
        v22 = v37-- == 1;
        v18 = v19;
      }
      while ( !v22 );
      v6 = a1;
    }
    *(_QWORD *)(v6 + v7) = v10;
    *v12 = v17;
    *(_QWORD *)(v19 + 8) = 0LL;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v18, v8, v9);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v30 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && LockHandle.OldIrql <= 0xFu && v30 >= 2u )
      {
        v31 = KeGetCurrentPrcb();
        v32 = v31->SchedulerAssist;
        v33 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v22 = (v33 & v32[5]) == 0;
        v32[5] &= v33;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v31);
        }
      }
    }
    result = v16;
LABEL_17:
    __writecr8(OldIrql);
  }
  return result;
}
