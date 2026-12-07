/*
 * XREFs of imp_VfWdfDmaTransactionStopSystemTransfer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall imp_VfWdfDmaTransactionStopSystemTransfer(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDMATRANSACTION__ *DmaTransaction)
{
  WdfVersion.Functions.pfnWdfDmaTransactionStopSystemTransfer(DriverGlobals, DmaTransaction);
}
