/*
 * XREFs of KiCompleteRescheduleContextEntry
 * Callers:
 *     KiCompleteRescheduleContext
 *     KiDeferredReadySingleThread
 * Callees:
 *     KeAddProcessorAffinityEx
 *     KiHvEnlightenedGuestPriorityKick
 */

__int64 __fastcall KiCompleteRescheduleContextEntry(__int64 a1, struct _KPRCB *a2)
{
  __int64 result; // rax
  __int64 v4; // rsi
  unsigned int SingleTargetIndex; // edx
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r14
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // edx

  result = *(unsigned __int8 *)(a1 + 35);
  v4 = *(_QWORD *)a1;
  if ( (result & 0x10) != 0 )
  {
    result = a2->DeferredDispatchInterrupts.TargetType;
    if ( !(_BYTE)result )
    {
LABEL_3:
      a2->DeferredDispatchInterrupts.TargetType = 1;
      result = *(unsigned int *)(v4 + 36);
      a2->DeferredDispatchInterrupts.SingleTargetIndex = result;
      goto LABEL_4;
    }
    if ( (_BYTE)result == 1 )
    {
      SingleTargetIndex = a2->DeferredDispatchInterrupts.SingleTargetIndex;
      if ( SingleTargetIndex == *(_DWORD *)(v4 + 36) )
      {
        goto LABEL_4;
      }
      p_MultipleTargetAffinity = &a2->DeferredDispatchInterrupts.MultipleTargetAffinity;
      a2->DeferredDispatchInterrupts.TargetType = 2;
      result = KeAddProcessorAffinityEx(&a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, SingleTargetIndex);
    }
    else
    {
      p_MultipleTargetAffinity = &a2->DeferredDispatchInterrupts.MultipleTargetAffinity;
    }
    v8 = *(unsigned __int8 *)(v4 + 208);
    v9 = *(_QWORD *)(v4 + 200);
    if ( p_MultipleTargetAffinity->Count > (unsigned __int16)v8 )
    {
      goto LABEL_13;
    }
    if ( p_MultipleTargetAffinity->Size > (unsigned __int16)v8 )
    {
      goto LABEL_26;
    }
  }
  else if ( (result & 8) != 0 && *(_BYTE *)(v4 + 7) )
  {
    result = a2->DeferredDispatchInterrupts.TargetType;
    if ( !(_BYTE)result )
    {
      goto LABEL_3;
    }
    if ( (_BYTE)result == 1 )
    {
      v10 = a2->DeferredDispatchInterrupts.SingleTargetIndex;
      if ( v10 == *(_DWORD *)(v4 + 36) )
      {
        goto LABEL_4;
      }
      p_MultipleTargetAffinity = &a2->DeferredDispatchInterrupts.MultipleTargetAffinity;
      a2->DeferredDispatchInterrupts.TargetType = 2;
      result = KeAddProcessorAffinityEx(&a2->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v10);
    }
    else
    {
      p_MultipleTargetAffinity = &a2->DeferredDispatchInterrupts.MultipleTargetAffinity;
    }
    v8 = *(unsigned __int8 *)(v4 + 208);
    v9 = *(_QWORD *)(v4 + 200);
    if ( p_MultipleTargetAffinity->Count > (unsigned __int16)v8 )
    {
LABEL_13:
      p_MultipleTargetAffinity->Bitmap[v8] |= v9;
      goto LABEL_4;
    }
    if ( p_MultipleTargetAffinity->Size > (unsigned __int16)v8 )
    {
LABEL_26:
      result = (unsigned int)(v8 + 1);
      p_MultipleTargetAffinity->Count = v8 + 1;
      goto LABEL_13;
    }
  }
LABEL_4:
  if ( (*(_BYTE *)(a1 + 35) & 4) != 0 )
  {
    result = KiHvEnlightenedGuestPriorityKick(a2, v4, *(char *)(a1 + 36));
  }
  if ( (*(_BYTE *)(a1 + 35) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 24);
    _InterlockedDecrement16((volatile signed __int16 *)(result + 868));
  }
  return result;
}
