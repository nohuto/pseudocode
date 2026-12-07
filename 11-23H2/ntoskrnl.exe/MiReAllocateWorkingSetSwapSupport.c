/*
 * XREFs of MiReAllocateWorkingSetSwapSupport
 * Callers:
 *     MmInSwapWorkingSet
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     memmove
 *     MiAllocateWorkingSetSwapSupport
 */

void **__fastcall MiReAllocateWorkingSetSwapSupport(__int64 a1)
{
  void **WorkingSetSwapSupport; // rax
  void **v3; // rbx
  void *v4; // rcx

  WorkingSetSwapSupport = (void **)MiAllocateWorkingSetSwapSupport(*(_QWORD *)(a1 + 16));
  v3 = WorkingSetSwapSupport;
  if ( WorkingSetSwapSupport )
  {
    v4 = *WorkingSetSwapSupport;
    WorkingSetSwapSupport[2] = *(void **)(a1 + 16);
    WorkingSetSwapSupport[3] = *(void **)(a1 + 24);
    memmove(v4, *(const void **)a1, 16LL * *(_QWORD *)(a1 + 16));
  }
  return v3;
}
