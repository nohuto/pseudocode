/*
 * XREFs of HalAllocateAdapterChannelV2
 * Callers:
 *     HalAllocateAdapterChannel
 *     HalBuildScatterGatherListV2
 *     HalRealAllocateAdapterChannelV2
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaQueueAdapter
 *     HalpQueueMapBufferWorker
 *     IoFreeAdapterChannelV2
 *     KeInsertDeviceQueue
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall HalAllocateAdapterChannelV2(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 (__fastcall *a4)(_QWORD, _QWORD, __int64, _QWORD))
{
  char v4; // r12
  char v5; // r15
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int8 v15; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v17; // r8
  int v18; // eax
  bool v19; // zf
  __int64 MapRegisters; // rax
  __int64 v22; // r8
  int v23; // eax
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r9
  _DWORD *v26; // r8
  int v27; // eax

  *(_DWORD *)(a2 + 20) &= ~4u;
  v4 = 0;
  v5 = 0;
  *(_QWORD *)(a2 + 24) = a4;
  CurrentIrql = 0;
  *(_DWORD *)(a2 + 40) = a3;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      v12 = 4;
      if ( CurrentIrql != 2 )
      {
        v12 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v12;
    }
    v5 = 1;
  }
  if ( !KeInsertDeviceQueue((PKDEVICE_QUEUE)(a1 + 184), (PKDEVICE_QUEUE_ENTRY)a2) )
  {
    *(_DWORD *)(a1 + 248) = a3;
    *(_QWORD *)(a1 + 352) = a2;
    if ( a3 && (*(_BYTE *)(a1 + 440) || !*(_BYTE *)(a1 + 445)) )
    {
      if ( a3 > *(_DWORD *)(a1 + 232) )
      {
        *(_DWORD *)(a1 + 248) = 0;
        IoFreeAdapterChannelV2(a1);
        if ( v5 )
        {
          if ( (_DWORD)KiIrqlFlags )
          {
            v15 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && CurrentIrql <= 0xFu && v15 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              v17 = CurrentPrcb->SchedulerAssist;
              v18 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
              v19 = (v18 & v17[5]) == 0;
              v17[5] &= v18;
              if ( v19 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
          }
          __writecr8(CurrentIrql);
        }
        return 3221225626LL;
      }
      MapRegisters = HalpDmaAllocateMapRegisters(a1, a3, v13, v14);
      *(_QWORD *)(a1 + 240) = MapRegisters;
      if ( !MapRegisters )
      {
        HalpDmaQueueAdapter(a1);
        v4 = 1;
        HalpQueueMapBufferWorker(a1, a3);
      }
    }
    else
    {
      *(_QWORD *)(a1 + 240) = 0LL;
      *(_DWORD *)(a1 + 248) = 0;
    }
    if ( *(_QWORD *)(a1 + 432) )
    {
      (*(void (**)(void))(DmaDispatch + 32))();
    }
    if ( !v4 )
    {
      v22 = *(_QWORD *)(a1 + 240);
      *(_QWORD *)(a1 + 352) = a2;
      v23 = a4(*(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 56), v22, *(_QWORD *)(a2 + 32));
      if ( v23 == 2 )
      {
LABEL_33:
        IoFreeAdapterChannelV2(a1);
        goto LABEL_34;
      }
      if ( v23 == 3 )
      {
        *(_DWORD *)(a1 + 248) = 0;
        goto LABEL_33;
      }
    }
  }
LABEL_34:
  if ( v5 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v24 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && CurrentIrql <= 0xFu && v24 >= 2u )
      {
        v25 = KeGetCurrentPrcb();
        v26 = v25->SchedulerAssist;
        v27 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v19 = (v27 & v26[5]) == 0;
        v26[5] &= v27;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v25);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
  return 0LL;
}
