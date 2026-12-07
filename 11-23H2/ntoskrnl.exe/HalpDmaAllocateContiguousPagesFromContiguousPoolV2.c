/*
 * XREFs of HalpDmaAllocateContiguousPagesFromContiguousPoolV2
 * Callers:
 *     HalpDmaAllocateContiguousPagesFromContiguousPool
 * Callees:
 *     HalpDmaLinkContiguousTranslations
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall HalpDmaAllocateContiguousPagesFromContiguousPoolV2(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        char a4,
        char a5,
        ULONG *a6)
{
  __int64 v9; // rbp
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
  ULONG ClearBitsAndSet; // esi
  unsigned __int64 v24; // rbp
  unsigned __int8 v25; // cl
  struct _KPRCB *v26; // r10
  _DWORD *v27; // r8
  int v28; // eax
  _KLOCK_QUEUE_HANDLE v29; // [rsp+20h] [rbp-28h] BYREF

  memset(&v29, 0, sizeof(v29));
  v9 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 128), &v29);
  if ( a5 )
  {
    v13 = *(_DWORD *)(a2 + 208);
    v9 = a2;
    v14 = *(_DWORD *)(a2 + 212);
    if ( v13 <= v14 )
    {
      KxReleaseQueuedSpinLock((signed __int64)&v29, v10, v11, v12);
      OldIrql = v29.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v29.OldIrql <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v19 = ~(unsigned __int16)(-1LL << (v29.OldIrql + 1));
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
  ClearBitsAndSet = -1;
  if ( a3 )
  {
    while ( 1 )
    {
      ClearBitsAndSet = RtlFindClearBitsAndSet(*(PRTL_BITMAP *)(a2 + 24), a3, 0);
      if ( ClearBitsAndSet != -1 )
      {
        break;
      }
      if ( !a4 )
      {
        a3 >>= 1;
        if ( a3 )
        {
          continue;
        }
      }
      goto LABEL_21;
    }
    if ( a5 )
    {
      *(_DWORD *)(v9 + 208) -= a3;
    }
  }
LABEL_21:
  KxReleaseQueuedSpinLock((signed __int64)&v29, v10, v11, v12);
  v24 = v29.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v25 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && v29.OldIrql <= 0xFu && v25 >= 2u )
    {
      v26 = KeGetCurrentPrcb();
      v27 = v26->SchedulerAssist;
      v28 = ~(unsigned __int16)(-1LL << (v29.OldIrql + 1));
      v20 = (v28 & v27[5]) == 0;
      v27[5] &= v28;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v26);
      }
    }
  }
  __writecr8(v24);
  if ( ClearBitsAndSet == -1 )
  {
    goto LABEL_11;
  }
  result = HalpDmaLinkContiguousTranslations(a2, ClearBitsAndSet, a3);
  *a6 = a3;
  return result;
}
