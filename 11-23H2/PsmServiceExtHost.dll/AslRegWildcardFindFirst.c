/*
 * XREFs of AslRegWildcardFindFirst
 * Callers:
 *     SdbpCheckMatchingWildcardRegistryEntry
 * Callees:
 *     AslpParsePattern
 *     AslRegWildcardFindClose
 *     AslRegWildcardFindNext
 *     AslStringDuplicate
 */

__int64 __fastcall AslRegWildcardFindFirst(_QWORD *a1, __int64 *a2, unsigned __int16 *a3)
{
  PVOID Heap; // rax
  __int64 v7; // rbx
  int Next; // edi

  *a2 = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
  v7 = (__int64)Heap;
  if ( !Heap )
  {
    return 3221225495LL;
  }
  *((_QWORD *)Heap + 2) = 0LL;
  *((_QWORD *)Heap + 3) = 0LL;
  *((_QWORD *)Heap + 1) = Heap;
  *(_QWORD *)Heap = Heap;
  Next = AslStringDuplicate((unsigned __int16 **)Heap + 3, a3);
  if ( Next < 0
    || (Next = AslpParsePattern(*(_QWORD *)(v7 + 24), (__int64 *)v7), Next < 0)
    || (*(_QWORD *)(v7 + 16) = *(_QWORD *)v7, Next = AslRegWildcardFindNext(a1, v7), Next < 0) )
  {
    AslRegWildcardFindClose((PVOID *)v7);
  }
  else
  {
    *a2 = v7;
  }
  return (unsigned int)Next;
}
