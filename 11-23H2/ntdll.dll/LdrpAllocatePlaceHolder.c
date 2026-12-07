/*
 * XREFs of LdrpAllocatePlaceHolder
 * Callers:
 *     LdrpCreatePendingEnclaveModule
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpLoadDependentModuleInternal
 * Callees:
 *     LdrpAllocateModuleEntry
 *     LdrpLogDllState
 *     memmove
 *     RtlAllocateHeap
 *     RtlFreeHeap
 */

__int64 __fastcall LdrpAllocatePlaceHolder(
        const void **a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  ULONG v10; // edx
  _QWORD *Heap; // rax
  __int64 v13; // rbx
  char *ModuleEntry; // rax

  v10 = (NtdllBaseTag + 0x40000) | 8;
  *(_QWORD *)a6 = 0LL;
  Heap = RtlAllocateHeap(LdrpHeap, v10, *(unsigned __int16 *)a1 + 202LL);
  v13 = (__int64)Heap;
  if ( Heap )
  {
    Heap[23] = -1LL;
    Heap[5] = a7;
    Heap[6] = a5;
    Heap[1] = Heap + 25;
    *((_DWORD *)Heap + 8) = a3 | 0x8000;
    Heap[2] = a2;
    *(_WORD *)Heap = *(_WORD *)a1;
    *((_WORD *)Heap + 1) = *(_WORD *)a1 + 2;
    memmove(Heap + 25, a1[1], *(unsigned __int16 *)a1);
    *(_WORD *)(*(_QWORD *)(v13 + 8) + 2 * ((unsigned __int64)*(unsigned __int16 *)a1 >> 1)) = 0;
    ModuleEntry = LdrpAllocateModuleEntry(v13);
    *(_QWORD *)a6 = ModuleEntry;
    if ( ModuleEntry )
    {
      *((_DWORD *)ModuleEntry + 67) = a4;
      if ( a4 == 9 )
      {
        *(_DWORD *)(*(_QWORD *)a6 + 304LL) = 1;
      }
      LdrpLogDllState(0LL, (unsigned __int16 *)v13, 5292);
    }
    else
    {
      RtlFreeHeap(LdrpHeap, 0, (PVOID)v13);
    }
  }
  return *(_QWORD *)a6 == 0LL ? 0xC0000017 : 0;
}
