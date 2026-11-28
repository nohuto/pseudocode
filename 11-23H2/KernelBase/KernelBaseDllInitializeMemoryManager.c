/*
 * XREFs of KernelBaseDllInitializeMemoryManager @ 0x18007BF64
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800420E4 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

__int64 KernelBaseDllInitializeMemoryManager()
{
  __int64 result; // rax
  __int64 SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  BaseHeap = NtCurrentPeb()->ProcessHeap;
  if ( !SystemRangeStart )
  {
    NtQuerySystemInformation(SystemRangeStartInformation, &SystemInformation, 8u, 0LL);
    SystemRangeStart = SystemInformation;
  }
  RtlInitializeHandleTable(0xFFFFu, 0x10u, &BaseHeapHandleTable);
  *(_QWORD *)&xmmword_180376F00 = BaseHeap;
  result = SystemRangeStart;
  qword_180376F10 = SystemRangeStart;
  *((_QWORD *)&xmmword_180376F00 + 1) = &BaseHeapHandleTable;
  return result;
}
