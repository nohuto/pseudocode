/*
 * XREFs of KernelBaseDllInitializeMemoryManager @ 0x180033884
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180033C84 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

HANDLE KernelBaseDllInitializeMemoryManager()
{
  HANDLE result; // rax
  __int64 SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  BaseHeap = NtCurrentPeb()->ProcessHeap;
  if ( !SystemRangeStart )
  {
    NtQuerySystemInformation(SystemRangeStartInformation, &SystemInformation, 8u, 0LL);
    SystemRangeStart = SystemInformation;
  }
  RtlInitializeHandleTable(0xFFFFu, 0x10u, &BaseHeapHandleTable);
  result = BaseHeap;
  qword_180338E60 = (__int64)BaseHeap;
  qword_180338E70 = SystemRangeStart;
  qword_180338E68 = (__int64)&BaseHeapHandleTable;
  return result;
}
