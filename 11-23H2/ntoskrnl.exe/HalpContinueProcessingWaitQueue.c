/*
 * XREFs of HalpContinueProcessingWaitQueue
 * Callers:
 *     HalPutScatterGatherListV3
 *     IoFreeAdapterChannelV3
 * Callees:
 *     HalpAllocateDmaResourcesInternal
 *     HalpDmaGetNextWcb
 *     IoFreeAdapterChannelV3Internal
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall HalpContinueProcessingWaitQueue(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  unsigned int i; // ebp
  __int64 *NextWcb; // rax
  __int64 v5; // r9
  char v6; // si
  int v7; // eax
  unsigned __int8 v8; // r8
  _DWORD *SchedulerAssist; // r10
  __int64 v10; // rdx
  char v11; // r14
  unsigned __int8 v12; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v14; // r9
  int v15; // eax
  bool v16; // zf
  int v18; // [rsp+48h] [rbp+10h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  for ( i = 0; ; ++i )
  {
    NextWcb = HalpDmaGetNextWcb(a1);
    if ( !NextWcb )
    {
      break;
    }
    *(_QWORD *)(a1 + 352) = NextWcb;
    v6 = 0;
    *(_DWORD *)(a1 + 248) = *((_DWORD *)NextWcb + 10);
    v7 = *((_DWORD *)NextWcb + 4);
    *(_DWORD *)(a1 + 624) = 0;
    *(_DWORD *)(a1 + 388) = v7;
    if ( CurrentIrql < 2u )
    {
      v8 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v8 <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v8 == 2 )
        {
          LODWORD(v10) = 4;
        }
        else
        {
          v10 = (-1LL << (v8 + 1)) & 4;
        }
        v5 = (unsigned int)v10 | SchedulerAssist[5];
        SchedulerAssist[5] = v5;
      }
      CurrentIrql = v8;
      v6 = 1;
    }
    v18 = 1;
    v11 = HalpAllocateDmaResourcesInternal(a1, 0, &v18, v5);
    if ( v11 && v18 != 1 )
    {
      if ( v18 != 2 )
      {
        if ( v18 != 3 )
        {
          goto LABEL_18;
        }
        *(_DWORD *)(a1 + 248) = 0;
      }
      IoFreeAdapterChannelV3Internal(a1);
    }
LABEL_18:
    if ( v6 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v12 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && CurrentIrql <= 0xFu && v12 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v14 = CurrentPrcb->SchedulerAssist;
          v15 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v16 = (v15 & v14[5]) == 0;
          v14[5] &= v15;
          if ( v16 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
    if ( !v11 )
    {
      return i;
    }
  }
  return i;
}
