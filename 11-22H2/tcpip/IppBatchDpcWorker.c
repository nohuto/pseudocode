/*
 * XREFs of IppBatchDpcWorker @ 0x1C0191320
 * Callers:
 *     <none>
 * Callees:
 *     IppBatchDpcRecvWorker @ 0x1C019121C (IppBatchDpcRecvWorker.c)
 *     IppBatchDpcSendWorker @ 0x1C0191260 (IppBatchDpcSendWorker.c)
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
