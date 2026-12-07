/*
 * XREFs of IoFreeAdapterChannelV3
 * Callers:
 *     HalCancelAdapterChannel
 *     HalCancelAdapterChannelDmarThin
 *     HalCancelAdapterChannelDmaThin
 *     HalFreeAdapterObject
 *     HalpAllocateDmaResourcesInternal
 *     IoFreeAdapterChannelV3Passive
 * Callees:
 *     ExQueueWorkItem
 *     HalpContinueProcessingWaitQueue
 *     IoFreeAdapterChannelV3Internal
 */

void __fastcall IoFreeAdapterChannelV3(__int64 a1)
{
  int v2; // ecx

  v2 = *(_DWORD *)(a1 + 520);
  if ( KeGetCurrentIrql() == 2 && v2 )
  {
    if ( *(_BYTE *)(a1 + 224) )
    {
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 480), CriticalWorkQueue);
    }
  }
  else
  {
    IoFreeAdapterChannelV3Internal(a1);
    HalpContinueProcessingWaitQueue(a1);
  }
}
