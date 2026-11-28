/*
 * XREFs of sub_180155164 @ 0x180155164
 * Callers:
 *     sub_180154C88 @ 0x180154C88 (sub_180154C88.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180154E44 @ 0x180154E44 (sub_180154E44.c)
 */

__int64 __fastcall sub_180155164(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // esi
  _QWORD *Heap; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a3 )
    return 0LL;
  v6 = sub_180154E44((__int64)a1, a1[2] + 1LL);
  if ( v6 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      381,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
      v6,
      "EnsureCapacity %u",
      *((_DWORD *)a1 + 4));
    return (unsigned int)v6;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
  if ( Heap )
  {
    *Heap = a2;
    Heap[1] = a3;
    Heap[2] = a3;
    *(_QWORD *)(*a1 + 8LL * a1[2]++) = Heap;
    return 0LL;
  }
  sub_180015A00(
    (int)retaddr,
    384,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
    -2147024882,
    "new %u",
    *((_DWORD *)a1 + 4));
  return 2147942414LL;
}
