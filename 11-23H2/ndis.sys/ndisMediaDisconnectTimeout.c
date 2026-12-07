/*
 * XREFs of ?ndisMediaDisconnectTimeout@@YAXPEAX000@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMediaDisconnectTimeout(
        PVOID SystemSpecific1,
        struct _NDIS_MINIPORT_BLOCK *FunctionContext,
        PVOID SystemSpecific2,
        PVOID SystemSpecific3)
{
  unsigned int PnPFlags; // ecx
  _WORK_QUEUE_ITEM *Pool2; // rax

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x17u,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      FunctionContext);
  }
  KeAcquireSpinLockAtDpcLevel(&FunctionContext->Lock);
  PnPFlags = FunctionContext->PnPFlags;
  FunctionContext->MiniportThread = 0LL;
  if ( (PnPFlags & 8) != 0 )
  {
    FunctionContext->PnPFlags = PnPFlags & 0xFFFFFFF7;
    KeReleaseSpinLockFromDpcLevel(&FunctionContext->Lock);
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwDN');
    if ( Pool2 )
    {
      FunctionContext->PnPFlags |= 0x400u;
      Pool2->List.Flink = 0LL;
      Pool2->WorkerRoutine = ndisMediaDisconnectWorker;
      Pool2->Parameter = Pool2;
      Pool2[1].List.Flink = (_LIST_ENTRY *)FunctionContext;
      ExQueueWorkItem(Pool2, (WORK_QUEUE_TYPE)40);
    }
    else
    {
      ndisDereferenceMiniport(FunctionContext, 0xBu);
    }
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(&FunctionContext->Lock);
    ndisDereferenceMiniport(FunctionContext, 0xBu);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x18u,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      FunctionContext);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x19u,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      FunctionContext);
  }
}
