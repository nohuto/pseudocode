/*
 * XREFs of KeConvertPerformanceCounterToAuxiliaryCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS KeConvertPerformanceCounterToAuxiliaryCounter(
        ULONG64 PerformanceCounterValue,
        PULONG64 AuxiliaryCounterValue,
        PULONG64 ConversionError)
{
  return ((__int64 (__fastcall *)(ULONG64, PULONG64, PULONG64))off_140C01D30[0])(
           PerformanceCounterValue,
           AuxiliaryCounterValue,
           ConversionError);
}
