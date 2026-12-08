/*
 * XREFs of WPP_IFR_SF_ql
 * Callers:
 *     ?CancelResourceAllocation@FxDmaTransactionBase@@QEAAEXZ
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?Dispose@FxDmaTransactionBase@@UEAAEXZ
 *     ?DmaCompleted@FxDmaTransactionBase@@QEAAE_KPEAJW4FxDmaCompletionType@@@Z
 *     ?Execute@FxDmaTransactionBase@@QEAAJPEAX@Z
 *     ?GetTransferInfo@FxDmaTransactionBase@@QEAAXPEAK0@Z
 *     ?GotoPurgeState@FxIoTarget@@MEAAXW4_WDF_IO_TARGET_PURGE_IO_ACTION@@PEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@PEAEE@Z
 *     ?GotoStopState@FxIoTarget@@MEAAXW4_WDF_IO_TARGET_SENT_IO_ACTION@@PEAU_SINGLE_LIST_ENTRY@@PEAEE@Z
 *     ?Initialize@FxDmaTransactionBase@@QEAAJP6AEPEAUWDFDMATRANSACTION__@@PEAUWDFDEVICE__@@PEAXW4_WDF_DMA_DIRECTION@@PEAU_SCATTER_GATHER_LIST@@@Z3PEAU_MDL@@_KK@Z
 *     ?ProcessModificationsLocked@FxChildList@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?ReleaseAdapter@FxDmaPacketTransaction@@QEAAXXZ
 *     ?ReleaseForReuse@FxDmaTransactionBase@@QEAAXE@Z
 *     ?ReserveAdapter@FxDmaPacketTransaction@@QEAAJKW4_WDF_DMA_DIRECTION@@P6AXPEAUWDFDMATRANSACTION__@@PEAX@Z2@Z
 *     ?SetImmediateExecution@FxDmaTransactionBase@@QEAAXE@Z
 *     imp_WdfDmaTransactionFreeResources
 *     imp_WdfDmaTransactionSetChannelConfigurationCallback
 *     imp_WdfDmaTransactionSetDeviceAddressOffset
 *     imp_WdfDmaTransactionSetSingleTransferRequirement
 *     imp_WdfDmaTransactionSetTransferCompleteCallback
 *     imp_WdfDmaTransactionStopSystemTransfer
 *     imp_WdfDmaTransactionWdmGetTransferContext
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_ql(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 level,
        unsigned int flags,
        unsigned __int16 id,
        const _GUID *traceGuid,
        const void *_a1,
        int _a2)
{
  unsigned int v11; // eax
  unsigned __int64 v12; // rbx

  v11 = WPP_GLOBAL_WDF_Control[(unsigned __int64)flags >> 16].Control.Flags[((flags - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v11, (flags - 1) & 0x1F) )
  {
    v12 = (unsigned __int64)flags >> 16 << 6;
    if ( *(&WPP_GLOBAL_WDF_Control[0].Control.Level + v12) >= level )
    {
      FxWmiTraceMessage(
        *(unsigned __int64 *)((char *)&WPP_GLOBAL_WDF_Control[0].Control.Logger + v12),
        43LL,
        traceGuid,
        id,
        &_a1,
        8LL,
        &_a2,
        4LL,
        0LL);
    }
  }
  FxIFR(globals, level, flags, traceGuid, id, &_a1, 8LL, &_a2, 4LL, 0LL);
}
