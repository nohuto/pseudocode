/*
 * XREFs of EtwpCovSampCaptureRebalanceDpc
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 */

void __fastcall EtwpCovSampCaptureRebalanceDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  *((_DWORD *)DeferredContext + 267) = SharedUserData.TickCount.LowPart;
  KeSetEvent((PRKEVENT)(DeferredContext + 1040), 0, 0);
}
