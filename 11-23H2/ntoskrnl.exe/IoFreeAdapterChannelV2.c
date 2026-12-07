/*
 * XREFs of IoFreeAdapterChannelV2
 * Callers:
 *     HalAllocateAdapterChannelV2
 *     HalpDmaProcessMapRegisterQueueV2
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaQueueAdapter
 *     HalpQueueMapBufferWorker
 *     IoFreeMapRegistersV2
 *     KeRemoveDeviceQueue
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall IoFreeAdapterChannelV2(__int64 a1)
{
  char v1; // r14
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  int v5; // eax
  unsigned int v6; // r8d
  PKDEVICE_QUEUE_ENTRY v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  PKDEVICE_QUEUE_ENTRY v10; // rsi
  unsigned int SortKey; // edx
  __int64 MapRegisters; // rax
  unsigned __int8 v13; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v15; // r8
  int v16; // eax
  bool v17; // zf
  __int64 v18; // r8
  int v19; // eax

  v1 = 0;
  CurrentIrql = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      v5 = 4;
      if ( CurrentIrql != 2 )
      {
        v5 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v5;
    }
    v1 = 1;
  }
  while ( 1 )
  {
    v6 = *(_DWORD *)(a1 + 248);
    if ( v6 )
    {
      IoFreeMapRegistersV2(a1, *(_QWORD *)(a1 + 240), v6);
    }
    v7 = KeRemoveDeviceQueue((PKDEVICE_QUEUE)(a1 + 184));
    v10 = v7;
    if ( !v7 )
    {
      break;
    }
    *(_QWORD *)(a1 + 352) = v7;
    *(_DWORD *)(a1 + 248) = v7[1].SortKey;
    SortKey = v7[1].SortKey;
    if ( SortKey && *(_QWORD *)(a1 + 160) )
    {
      MapRegisters = HalpDmaAllocateMapRegisters(a1, SortKey, v8, v9);
      *(_QWORD *)(a1 + 240) = MapRegisters;
      if ( !MapRegisters )
      {
        HalpDmaQueueAdapter(a1);
        HalpQueueMapBufferWorker(a1, v10[1].SortKey);
        break;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 240) = 0LL;
      *(_DWORD *)(a1 + 248) = 0;
    }
    v18 = *(_QWORD *)(a1 + 240);
    *(_QWORD *)(a1 + 352) = v10;
    v19 = ((__int64 (__fastcall *)(struct _LIST_ENTRY *, struct _LIST_ENTRY *, __int64, struct _LIST_ENTRY *))v10[1].DeviceListEntry.Flink)(
            v10[2].DeviceListEntry.Flink,
            v10[2].DeviceListEntry.Blink,
            v18,
            v10[1].DeviceListEntry.Blink);
    if ( v19 == 1 )
    {
      break;
    }
    if ( v19 == 3 )
    {
      *(_DWORD *)(a1 + 248) = 0;
    }
  }
  if ( v1 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v13 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && CurrentIrql <= 0xFu && v13 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v15 = CurrentPrcb->SchedulerAssist;
        v16 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v17 = (v16 & v15[5]) == 0;
        v15[5] &= v16;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
}
