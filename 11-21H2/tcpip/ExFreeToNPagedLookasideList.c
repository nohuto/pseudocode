/*
 * XREFs of ExFreeToNPagedLookasideList @ 0x1C016C500
 * Callers:
 *     EQoSpDereferenceFlowUnit @ 0x1C016D6E8 (EQoSpDereferenceFlowUnit.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C016E9E4 (WfpFreeToNPagedLookAsideList.c)
 *     WfpSysTimerQueuePassiveCallback @ 0x1C016EFC8 (WfpSysTimerQueuePassiveCallback.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C019467C (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPSecCleanupRecvTunnelDatagramContext @ 0x1C019BF14 (IPSecCleanupRecvTunnelDatagramContext.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C019BF50 (IPSecCleanupSendTunnelDatagramContext.c)
 *     IdpCreateStateEntry @ 0x1C019E4B4 (IdpCreateStateEntry.c)
 *     BLFlushBatchOpContextEx @ 0x1C01CB71C (BLFlushBatchOpContextEx.c)
 *     EQoSHkeAcquireQoS @ 0x1C0241470 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __stdcall ExFreeToNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside, PVOID Entry)
{
  ++Lookaside->L.TotalFrees;
  if ( ExQueryDepthSList(&Lookaside->L.ListHead) < Lookaside->L.Depth )
  {
    ExpInterlockedPushEntrySList(&Lookaside->L.ListHead, (PSLIST_ENTRY)Entry);
  }
  else
  {
    ++Lookaside->L.FreeMisses;
    ((void (__fastcall *)(PVOID))Lookaside->L.FreeEx)(Entry);
  }
}
