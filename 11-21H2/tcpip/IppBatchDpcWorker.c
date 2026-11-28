/*
 * XREFs of IppBatchDpcWorker @ 0x1C01835A0
 * Callers:
 *     <none>
 * Callees:
 *     IppBatchDpcRecvWorker @ 0x1C018349C (IppBatchDpcRecvWorker.c)
 *     IppBatchDpcSendWorker @ 0x1C01834E0 (IppBatchDpcSendWorker.c)
 */

void __fastcall IppBatchDpcWorker(
        struct _KDPC *Dpc,
        _BYTE *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  IppBatchDpcSendWorker((__int64)DeferredContext);
  IppBatchDpcRecvWorker((__int64)DeferredContext);
  *DeferredContext = 0;
}
