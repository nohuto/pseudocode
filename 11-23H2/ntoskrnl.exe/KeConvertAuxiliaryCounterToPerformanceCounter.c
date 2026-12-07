/*
 * XREFs of KeConvertAuxiliaryCounterToPerformanceCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS KeConvertAuxiliaryCounterToPerformanceCounter(
        ULONG64 AuxiliaryCounterValue,
        PULONG64 PerformanceCounterValue,
        PULONG64 ConversionError)
{
  return ((__int64 (__fastcall *)(ULONG64, PULONG64, PULONG64))off_140C01D38[0])(
           AuxiliaryCounterValue,
           PerformanceCounterValue,
           ConversionError);
}
