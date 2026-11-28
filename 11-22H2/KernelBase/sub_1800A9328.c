/*
 * XREFs of sub_1800A9328 @ 0x1800A9328
 * Callers:
 *     UnregisterStateLock @ 0x1800A91B0 (UnregisterStateLock.c)
 *     CreateStateLock @ 0x1800A92E0 (CreateStateLock.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800869B8 @ 0x1800869B8 (sub_1800869B8.c)
 *     sub_1800A93A4 @ 0x1800A93A4 (sub_1800A93A4.c)
 */

__int64 __fastcall sub_1800A9328(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  _QWORD *Heap; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  void *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = sub_1800A93A4(a1, &v7);
  if ( v3 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      106,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      v3,
      "BuildFilename");
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
    if ( Heap )
    {
      *Heap = v7;
      Heap[1] = 0LL;
      *a2 = Heap;
      sub_1800869B8(0LL);
      return 0LL;
    }
    v3 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      109,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      -2147024882,
      "new");
  }
  sub_1800869B8(v7);
  return (unsigned int)v3;
}
