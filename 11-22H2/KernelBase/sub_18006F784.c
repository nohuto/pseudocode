/*
 * XREFs of sub_18006F784 @ 0x18006F784
 * Callers:
 *     CreateStateChangeNotification @ 0x18006F730 (CreateStateChangeNotification.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18006F818 @ 0x18006F818 (sub_18006F818.c)
 *     sub_18006F844 @ 0x18006F844 (sub_18006F844.c)
 *     sub_180152F98 @ 0x180152F98 (sub_180152F98.c)
 */

__int64 __fastcall sub_18006F784(__int64 a1, _QWORD *a2)
{
  _QWORD *Heap; // rbx
  unsigned int v5; // eax
  int v6; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v9; // [rsp+40h] [rbp+8h] BYREF

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  if ( Heap )
  {
    v9 = Heap;
    *(_OWORD *)Heap = 0LL;
    Heap[2] = 0LL;
    Heap[3] = 0LL;
    v5 = sub_18006F844(a1, Heap + 2);
    v6 = sub_18006F818(v5, a1);
    if ( v6 >= 0 )
    {
      *a2 = Heap;
      return 0LL;
    }
    sub_180015A00(
      (int)retaddr,
      226,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v6,
      "ReadStateName");
  }
  else
  {
    v9 = 0LL;
    v6 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      223,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      -2147024882,
      "new");
  }
  sub_180152F98(&v9);
  return (unsigned int)v6;
}
