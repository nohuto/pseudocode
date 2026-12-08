/*
 * XREFs of HalpPmuReservedResourcesProcessorCallback
 * Callers:
 *     EmonAllocateResources
 *     EmonReleaseProfileResourcesInternal
 * Callees:
 *     _guard_dispatch_icall
 *     KeEnumerateNextProcessor
 *     KeGetProcessorNumberFromIndex
 *     KeSetTargetProcessorDpcEx
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall HalpPmuReservedResourcesProcessorCallback(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64),
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  NTSTATUS ProcessorNumberFromIndex; // ebx
  int v9; // r15d
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  unsigned __int16 *v15; // rax
  __int64 v16; // r14
  ULONG v17; // ecx
  __int64 v18; // rsi
  unsigned __int8 v19; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v21; // r8
  int v22; // eax
  bool v23; // zf
  unsigned __int16 *v25[2]; // [rsp+38h] [rbp-40h] BYREF
  __int16 v26; // [rsp+48h] [rbp-30h]
  int v27; // [rsp+4Ah] [rbp-2Eh]
  __int16 v28; // [rsp+4Eh] [rbp-2Ah]
  _QWORD v29[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v30; // [rsp+60h] [rbp-18h]
  ULONG ProcIndex; // [rsp+C0h] [rbp+48h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+C8h] [rbp+50h] BYREF
  int v33; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+60h]

  v34 = a4;
  v29[0] = a2;
  v27 = 0;
  ProcessorNumberFromIndex = 0;
  v28 = 0;
  v9 = 0;
  ProcIndex = 0;
  ProcNumber = 0;
  v30 = 0LL;
  v29[1] = a3;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    v14 = 4;
    if ( CurrentIrql != 2 )
    {
      v14 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v14;
  }
  v15 = *(unsigned __int16 **)(a1 + 8);
  v16 = v34;
  v33 = 0;
  v26 = 0;
  v25[1] = v15;
  v25[0] = (unsigned __int16 *)a1;
  while ( !(unsigned int)KeEnumerateNextProcessor(&ProcIndex, v25) )
  {
    v17 = ProcIndex;
    if ( ProcIndex == KeGetPcr()->Prcb.Number )
    {
      ProcessorNumberFromIndex = a2(a3);
      if ( ProcessorNumberFromIndex < 0 )
      {
        break;
      }
    }
    else
    {
      v18 = v16 + 80LL * ProcIndex;
      *(_QWORD *)(v18 + 72) = HalpPmuProcessorCallbackDpcRoutine;
      *(_QWORD *)(v18 + 80) = v29;
      *(_DWORD *)(v18 + 48) = 787;
      *(_QWORD *)(v18 + 104) = 0LL;
      *(_QWORD *)(v18 + 64) = 0LL;
      ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(v17, &ProcNumber);
      if ( ProcessorNumberFromIndex < 0 )
      {
        break;
      }
      KeSetTargetProcessorDpcEx((PKDPC)(v18 + 48), &ProcNumber);
      ++v9;
      KiInsertQueueDpc(v18 + 48, (__int64)&v33, 0LL, 0LL, 0);
    }
  }
  while ( v33 != v9 )
  {
    _mm_pause();
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v19 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && CurrentIrql <= 0xFu && v19 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v21 = CurrentPrcb->SchedulerAssist;
      v22 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v23 = (v22 & v21[5]) == 0;
      v21[5] &= v22;
      if ( v23 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( ProcessorNumberFromIndex >= 0 && (int)v30 < 0 )
  {
    return (unsigned int)v30;
  }
  return (unsigned int)ProcessorNumberFromIndex;
}
