/*
 * XREFs of ProcessorInitGlobalState
 * Callers:
 *     AcpiIrqLibInitializeGlobalState
 * Callees:
 *     memset
 *     ProcessorpInitPreferredCpuSet
 */

__int64 ProcessorInitGlobalState()
{
  SIZE_T v0; // rbx
  PVOID Pool2; // rax
  USHORT MaximumGroupCount; // ax

  v0 = 8LL * KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v0, 'IpcA');
  ProcessorByNtNumber = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset(Pool2, 0, v0);
  qword_1400897E8 = (__int64)&ProcessorGroupListHead;
  ProcessorGroupListHead = (__int64)&ProcessorGroupListHead;
  MaximumGroupCount = KeQueryMaximumGroupCount();
  ProcessorGroupByNumber = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * MaximumGroupCount, 'IpcA');
  if ( !ProcessorGroupByNumber )
  {
    ExFreePoolWithTag(ProcessorByNtNumber, 0);
    ProcessorByNtNumber = 0LL;
    return 3221225626LL;
  }
  ProcessorpInitPreferredCpuSet();
  return 0LL;
}
