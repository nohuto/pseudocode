/*
 * XREFs of KeAllocateProcessorProfileStructures
 * Callers:
 *     EmonCompleteInitializeProfiling
 * Callees:
 *     KiIsIntelPebsSupported
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MmAllocateIndependentPages
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 *     MmFreeIndependentPages
 */

__int64 __fastcall KeAllocateProcessorProfileStructures(
        unsigned int a1,
        __int64 a2,
        _PROCESSOR_PROFILE_CONTROL_AREA **a3,
        char a4)
{
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v8; // rsi
  void *IndependentPages; // rax
  unsigned __int64 v10; // rdi
  __int64 v11; // rdx
  struct _KPRCB *v12; // rcx
  __int64 v13; // r8
  _PROCESSOR_PROFILE_CONTROL_AREA *v14; // r10
  _PROCESSOR_PROFILE_CONTROL_AREA *v15; // rax
  __int64 v16; // rcx
  unsigned __int64 *PebsGpCounterReset; // rax
  unsigned int v18; // ebp
  _DWORD *SchedulerAssist; // r9
  __int64 v20; // rax
  unsigned __int8 v21; // al
  struct _KPRCB *v22; // r9
  _DWORD *v23; // r8
  int v24; // eax
  bool v25; // zf
  _DWORD *v26; // r9
  int v27; // eax
  unsigned __int8 v28; // cl
  struct _KPRCB *v29; // r9
  _DWORD *v30; // r8
  int v31; // eax
  __int64 v32; // [rsp+20h] [rbp-48h]
  char v35; // [rsp+88h] [rbp+20h]

  CurrentIrql = KeGetCurrentIrql();
  if ( !a4 )
  {
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      LODWORD(v20) = 4;
      if ( CurrentIrql != 2 )
      {
        v20 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v20;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentPrcb->ProcessorProfileControlArea = *a3;
    CurrentPrcb->ProfileEventIndexAddress = &(*a3)->PebsDsSaveArea.As64Bit.PebsIndex;
    if ( (_DWORD)KiIrqlFlags )
    {
      v21 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && CurrentIrql <= 0xFu && v21 >= 2u )
      {
        v22 = KeGetCurrentPrcb();
        v23 = v22->SchedulerAssist;
        v24 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v25 = (v24 & v23[5]) == 0;
        v23[5] &= v24;
        if ( v25 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v22);
        }
      }
    }
    __writecr8(CurrentIrql);
    return 0LL;
  }
  *a3 = 0LL;
  v35 = 0;
  v8 = a2 * a1 + 160LL * a1;
  v32 = a1;
  if ( KiKvaShadow )
  {
    v8 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  }
  IndependentPages = (void *)MmAllocateIndependentPages(v8, 0);
  v10 = (unsigned __int64)IndependentPages;
  if ( IndependentPages )
  {
    memset(IndependentPages, 0, v8);
    if ( !KiKvaShadow )
    {
      goto LABEL_14;
    }
    if ( (unsigned int)MmCreateShadowMapping(v10, v8) )
    {
      v35 = 1;
LABEL_14:
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        v26 = KeGetCurrentPrcb()->SchedulerAssist;
        v27 = 4;
        if ( CurrentIrql != 2 )
        {
          v11 = -1LL << (CurrentIrql + 1);
          v27 = v11 & 4;
        }
        v26[5] |= v27;
      }
      v12 = KeGetCurrentPrcb();
      if ( KiIsIntelPebsSupported((__int64)v12, v11, (__int64)v12) )
      {
        v15 = *(_PROCESSOR_PROFILE_CONTROL_AREA **)(v13 + 34968);
        if ( v15 )
        {
          *a3 = v15;
          v18 = -1073741302;
        }
        else
        {
          if ( a1 )
          {
            v16 = v32;
            PebsGpCounterReset = v14->PebsDsSaveArea.As32Bit.PebsGpCounterReset;
            do
            {
              *PebsGpCounterReset = v10;
              v10 += a2;
              PebsGpCounterReset += 20;
              --v16;
            }
            while ( v16 );
          }
          v10 = 0LL;
          *a3 = v14;
          v18 = 0;
        }
      }
      else
      {
        v18 = -1073741637;
      }
      goto LABEL_21;
    }
    v18 = -1073741670;
  }
  else
  {
    v18 = -1073741801;
  }
LABEL_21:
  if ( (_DWORD)KiIrqlFlags )
  {
    v28 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && CurrentIrql <= 0xFu && v28 >= 2u )
    {
      v29 = KeGetCurrentPrcb();
      v30 = v29->SchedulerAssist;
      v31 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v25 = (v31 & v30[5]) == 0;
      v30[5] &= v31;
      if ( v25 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v29);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( v10 )
  {
    if ( v35 )
    {
      MmDeleteShadowMapping(v10, v8);
    }
    MmFreeIndependentPages(v10, v8);
  }
  return v18;
}
