/*
 * XREFs of BasepInitializeFindFileHandle @ 0x180049610
 * Callers:
 *     InternalFindFirstFileExW @ 0x180048CE0 (InternalFindFirstFileExW.c)
 *     FindFirstFileNameW @ 0x1800B42A0 (FindFirstFileNameW.c)
 *     FindFirstStreamW @ 0x18014C450 (FindFirstStreamW.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *__fastcall BasepInitializeFindFileHandle(_RTL_CRITICAL_SECTION_DEBUG *a1, int a2, int a3)
{
  _RTL_CRITICAL_SECTION *Heap; // rax
  _RTL_CRITICAL_SECTION *v7; // rbx

  Heap = (_RTL_CRITICAL_SECTION *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 786432, 0x50uLL);
  v7 = Heap;
  if ( Heap )
  {
    *(_QWORD *)&Heap->LockCount = 0LL;
    Heap->OwningThread = 0LL;
    LODWORD(Heap->LockSemaphore) = 0;
    HIDWORD(Heap->LockSemaphore) = 0;
    Heap->DebugInfo = a1;
    LODWORD(Heap->SpinCount) = a2;
    HIDWORD(Heap->SpinCount) = a3;
    if ( RtlInitializeCriticalSection(Heap + 1) < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      return 0LL;
    }
  }
  return v7;
}
