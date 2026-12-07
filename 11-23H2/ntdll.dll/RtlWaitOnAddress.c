/*
 * XREFs of RtlWaitOnAddress
 * Callers:
 *     <none>
 * Callees:
 *     RtlpWaitOnAddress
 */

NTSTATUS RtlWaitOnAddress(volatile void *Address, PVOID CompareAddress, SIZE_T AddressSize, PLARGE_INTEGER Timeout)
{
  return RtlpWaitOnAddress(Address, CompareAddress, AddressSize, Timeout, RtlpWaitOnAddressSpinCycleCount);
}
