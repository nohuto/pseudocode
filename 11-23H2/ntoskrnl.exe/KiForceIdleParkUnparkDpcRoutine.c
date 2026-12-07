/*
 * XREFs of KiForceIdleParkUnparkDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KiForceIdleParkUnparkProcessor
 */

void __fastcall KiForceIdleParkUnparkDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KiForceIdleParkUnparkProcessor((__int64)KeGetCurrentPrcb(), (char)SystemArgument1);
  _InterlockedDecrement(&KiForceIdlePendingDpcCount);
}
