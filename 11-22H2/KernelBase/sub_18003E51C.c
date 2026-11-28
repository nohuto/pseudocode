/*
 * XREFs of sub_18003E51C @ 0x18003E51C
 * Callers:
 *     sub_18003DFD8 @ 0x18003DFD8 (sub_18003DFD8.c)
 *     FindFirstFileNameW @ 0x1800AD0D0 (FindFirstFileNameW.c)
 *     FindFirstStreamW @ 0x18017FEC0 (FindFirstStreamW.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *__fastcall sub_18003E51C(_RTL_CRITICAL_SECTION_DEBUG *a1, int a2, int a3)
{
  _RTL_CRITICAL_SECTION *Heap; // rax
  _RTL_CRITICAL_SECTION *v7; // rbx

  Heap = (_RTL_CRITICAL_SECTION *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags + 786432, 0x50uLL);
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
