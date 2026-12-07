/*
 * XREFs of HalpGrowMapBufferWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     HalpDmaGrowContiguousMapBuffers
 *     HalpDmaGrowScatterMapBuffers
 *     HalpDmaProcessMapRegisterQueueV2
 *     HalpDmaProcessMapRegisterQueueV3
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall HalpGrowMapBufferWorker(PVOID P)
{
  PHYSICAL_ADDRESS *v2; // rsi
  unsigned int v3; // edx
  __int64 v4; // r9
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r10
  int v7; // eax
  unsigned __int8 v8; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v10; // r8
  int v11; // eax
  bool v12; // zf

  v2 = (PHYSICAL_ADDRESS *)*((_QWORD *)P + 4);
  v3 = (*((_DWORD *)P + 11) + 16) & 0xFFFFF;
  if ( *((_BYTE *)P + 40) )
  {
    HalpDmaGrowScatterMapBuffers(v2, v3);
  }
  else
  {
    HalpDmaGrowContiguousMapBuffers((__int64)v2, v3);
  }
  LODWORD(v4) = 4;
  *(_DWORD *)((char *)&HalpDmaGrowMapBufferWorkerQueued + (-(__int64)(*((_BYTE *)P + 40) != 0) & 4)) = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql != 2 )
    {
      v4 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v4;
  }
  v7 = *((_DWORD *)P + 12);
  if ( v7 == 2 )
  {
    HalpDmaProcessMapRegisterQueueV2((__int64)v2, *((_BYTE *)P + 40));
  }
  else if ( v7 == 3 )
  {
    HalpDmaProcessMapRegisterQueueV3((__int64)v2, *((_BYTE *)P + 40));
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v8 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v8 <= 0xFu && CurrentIrql <= 0xFu && v8 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v10 = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v12 = (v11 & v10[5]) == 0;
      v10[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  ExFreePoolWithTag(P, 0);
}
