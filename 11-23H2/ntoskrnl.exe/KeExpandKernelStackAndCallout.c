/*
 * XREFs of KeExpandKernelStackAndCallout
 * Callers:
 *     IovpLogStackTrace
 *     KeCheckedKernelInitialize
 *     KiFilterFiberContext
 *     KiVerifyXcpt15
 *     MiInitializePartitionSpecialPurposeMemory
 * Callees:
 *     KeExpandKernelStackAndCalloutInternal
 */

NTSTATUS __stdcall KeExpandKernelStackAndCallout(PEXPAND_STACK_CALLOUT Callout, PVOID Parameter, SIZE_T Size)
{
  return KeExpandKernelStackAndCalloutInternal((void (*)(void))Callout, (ULONG_PTR)Parameter, Size, 2, 0LL);
}
