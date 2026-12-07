/*
 * XREFs of KeQueryAuxiliaryCounterFrequency
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS KeQueryAuxiliaryCounterFrequency(PULONG64 AuxiliaryCounterFrequency)
{
  return ((__int64 (__fastcall *)(PULONG64))off_140C01D40[0])(AuxiliaryCounterFrequency);
}
