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
  __int64 v12; // r8
  _PROCESSOR_PROFILE_CONTROL_AREA *v13; // r10
  _PROCESSOR_PROFILE_CONTROL_AREA *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 *PebsGpCounterReset; // rax
  unsigned int v17; // ebp
  _DWORD *SchedulerAssist; // r9
  __int64 v19; // rax
  unsigned __int8 v20; // al
  struct _KPRCB *v21; // r9
  _DWORD *v22; // r8
  int v23; // eax
  bool v24; // zf
  _DWORD *v25; // r9
  int v26; // eax
  unsigned __int8 v27; // cl
  struct _KPRCB *v28; // r9
  _DWORD *v29; // r8
  int v30; // eax
  __int64 v31; // [rsp+20h] [rbp-48h]
  char v34; // [rsp+88h] [rbp+20h]

  CurrentIrql = KeGetCurrentIrql();
  if ( !a4 )
  {
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      LODWORD(v19) = 4;
      if ( CurrentIrql != 2 )
      {
        v19 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v19;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentPrcb->ProcessorProfileControlArea = *a3;
    CurrentPrcb->ProfileEventIndexAddress = &(*a3)->PebsDsSaveArea.As64Bit.PebsIndex;
    if ( (_DWORD)KiIrqlFlags )
    {
      v20 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && CurrentIrql <= 0xFu && v20 >= 2u )
      {
        v21 = KeGetCurrentPrcb();
        v22 = v21->SchedulerAssist;
        v23 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v24 = (v23 & v22[5]) == 0;
        v22[5] &= v23;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v21);
        }
      }
    }
    __writecr8(CurrentIrql);
    return 0LL;
  }
  *a3 = 0LL;
  v34 = 0;
  v8 = a2 * a1 + 160LL * a1;
  v31 = a1;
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
      v34 = 1;
LABEL_14:
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        v25 = KeGetCurrentPrcb()->SchedulerAssist;
        v26 = 4;
        if ( CurrentIrql != 2 )
        {
          v11 = -1LL << (CurrentIrql + 1);
          v26 = v11 & 4;
        }
        v25[5] |= v26;
      }
      if ( KiIsIntelPebsSupported((__int64)KeGetCurrentPrcb(), v11) )
      {
        v14 = *(_PROCESSOR_PROFILE_CONTROL_AREA **)(v12 + 34968);
        if ( v14 )
        {
          *a3 = v14;
          v17 = -1073741302;
        }
        else
        {
          if ( a1 )
          {
            v15 = v31;
            PebsGpCounterReset = v13->PebsDsSaveArea.As32Bit.PebsGpCounterReset;
            do
            {
              *PebsGpCounterReset = v10;
              v10 += a2;
              PebsGpCounterReset += 20;
              --v15;
            }
            while ( v15 );
          }
          v10 = 0LL;
          *a3 = v13;
          v17 = 0;
        }
      }
      else
      {
        v17 = -1073741637;
      }
      goto LABEL_21;
    }
    v17 = -1073741670;
  }
  else
  {
    v17 = -1073741801;
  }
LABEL_21:
  if ( (_DWORD)KiIrqlFlags )
  {
    v27 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu && CurrentIrql <= 0xFu && v27 >= 2u )
    {
      v28 = KeGetCurrentPrcb();
      v29 = v28->SchedulerAssist;
      v30 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v24 = (v30 & v29[5]) == 0;
      v29[5] &= v30;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v28);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( v10 )
  {
    if ( v34 )
    {
      MmDeleteShadowMapping(v10, v8);
    }
    MmFreeIndependentPages(v10, v8);
  }
  return v17;
}
