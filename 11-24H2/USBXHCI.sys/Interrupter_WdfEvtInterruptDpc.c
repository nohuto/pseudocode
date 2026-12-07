/*
 * XREFs of Interrupter_WdfEvtInterruptDpc
 * Callers:
 *     <none>
 * Callees:
 *     Interrupter_DeferredWorkProcessor
 */

void __fastcall Interrupter_WdfEvtInterruptDpc(__int64 a1, __int64 a2)
{
  Interrupter_DeferredWorkProcessor(a1, a2, 0);
}
