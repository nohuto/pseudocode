/*
 * XREFs of HalpDmaAllocateScatterPagesFromContiguousPoolV3
 * Callers:
 *     HalpDmaAllocateScatterPagesFromContiguousPool
 * Callees:
 *     HalpDmaIndexToTranslationEntry
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     RtlFindClearBitsAndSet
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HalpDmaAllocateScatterPagesFromContiguousPoolV3(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        char a4,
        char a5,
        ULONG *a6)
{
  __int64 v9; // r15
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // eax
  unsigned int v14; // ecx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v19; // eax
  bool v20; // zf
  __int64 result; // rax
  ULONG v22; // eax
  RTL_BITMAP *v23; // rbx
  __int64 v24; // r12
  __int64 v25; // rsi
  ULONG v26; // ebx
  ULONG v27; // r10d
  ULONG ClearBitsAndSet; // eax
  __int64 v29; // rax
  unsigned __int64 v30; // rdi
  unsigned __int8 v31; // cl
  struct _KPRCB *v32; // r10
  _DWORD *v33; // r8
  int v34; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 128), &LockHandle);
  if ( a5 )
  {
    v13 = *(_DWORD *)(a2 + 208);
    v9 = a2;
    v14 = *(_DWORD *)(a2 + 212);
    if ( v13 <= v14 )
    {
LABEL_3:
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v11, v12);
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
          v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v20 = (v19 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v19;
          if ( v20 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
LABEL_11:
      *a6 = 0;
      return 0LL;
    }
    v22 = v13 - v14;
    if ( a3 > v22 )
    {
      a3 = v22;
    }
  }
  if ( a4 )
  {
    v23 = *(RTL_BITMAP **)(a2 + 24);
    if ( v23->SizeOfBitMap - RtlNumberOfSetBits(v23) < a3 )
    {
      goto LABEL_3;
    }
  }
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  v27 = 0;
  if ( a3 )
  {
    do
    {
      ClearBitsAndSet = RtlFindClearBitsAndSet(*(PRTL_BITMAP *)(a2 + 24), 1u, v27);
      if ( ClearBitsAndSet == -1 )
      {
        break;
      }
      v29 = HalpDmaIndexToTranslationEntry(a2, ClearBitsAndSet, 0LL);
      if ( v24 )
      {
        *(_QWORD *)(v25 + 8) = v29;
      }
      else
      {
        v24 = v29;
      }
      ++v26;
      v25 = v29;
    }
    while ( v26 < a3 );
    if ( v25 )
    {
      *(_QWORD *)(v25 + 8) = 0LL;
    }
  }
  if ( a5 )
  {
    *(_DWORD *)(v9 + 208) -= v26;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v11, v12);
  v30 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v31 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v31 <= 0xFu && LockHandle.OldIrql <= 0xFu && v31 >= 2u )
    {
      v32 = KeGetCurrentPrcb();
      v33 = v32->SchedulerAssist;
      v34 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v20 = (v34 & v33[5]) == 0;
      v33[5] &= v34;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v32);
      }
    }
  }
  __writecr8(v30);
  if ( !v26 )
  {
    goto LABEL_11;
  }
  result = v24;
  *a6 = v26;
  return result;
}
