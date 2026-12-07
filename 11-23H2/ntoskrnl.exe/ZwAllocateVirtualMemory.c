/*
 * XREFs of ZwAllocateVirtualMemory
 * Callers:
 *     DbgkUserReportWorkRoutine
 *     DifZwAllocateVirtualMemoryWrapper
 *     EtwpFindUserBufferSpace
 *     ExRaiseHardError
 *     MiCheckForUserStackOverflow
 *     PspReserveAndCommitUserShadowStack
 *     PspSetupReservedUserMappings
 *     PspSetupUserProcessAddressSpace
 *     PspWow64ThunkProcessParameters
 *     RtlCreateHeap
 *     RtlCreateUserStack
 *     RtlpExtendHeap
 *     RtlpFindAndCommitPages
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpHpFixedHeapCommitRoutine
 *     RtlpInitializeHeapSegment
 *     RtlpStdExtendLowerWatermark
 *     RtlpStdExtendUpperWatermark
 *     RtlpWow64CreateUserStack
 *     SepAdtCopyToLsaSharedMemory
 *     VmCreateMemoryProcess
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwAllocateVirtualMemory(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG_PTR ZeroBits,
        PSIZE_T RegionSize,
        ULONG AllocationType,
        ULONG Protect)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
