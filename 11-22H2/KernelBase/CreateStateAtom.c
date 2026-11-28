/*
 * XREFs of CreateStateAtom @ 0x18007B0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

_RTL_SRWLOCK *CreateStateAtom()
{
  unsigned __int16 v0; // di
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v2; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v0 = 0;
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  v2 = Heap;
  if ( Heap )
  {
    Heap->Ptr = 0LL;
    LODWORD(Heap[1].Ptr) = 0;
    Heap[2].Ptr = 0LL;
    RtlInitializeSRWLock(Heap + 3);
  }
  else
  {
    sub_180015A00(
      (int)retaddr,
      112,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147024882,
      "new");
    sub_180013598(
      (int)retaddr,
      1653,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024882);
    sub_1800183EC((__int64)L"CreateStateAtom", -2147024882);
    v2 = 0LL;
    v0 = 14;
  }
  RtlSetLastWin32Error(v0);
  return v2;
}
