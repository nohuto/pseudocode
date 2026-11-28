/*
 * XREFs of CreateStateAtom @ 0x18007A610
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

_RTL_SRWLOCK *CreateStateAtom()
{
  DWORD v0; // ebx
  _RTL_SRWLOCK *v1; // rsi
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v3; // rdi
  const char *v5; // [rsp+28h] [rbp-10h]
  const char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = 0;
  v1 = 0LL;
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  v3 = Heap;
  if ( Heap )
  {
    Heap->Ptr = 0LL;
    LODWORD(Heap[1].Ptr) = 0;
    Heap[2].Ptr = 0LL;
    RtlInitializeSRWLock(Heap + 3);
    v1 = v3;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x70,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"new",
      v5);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x68F,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"Create",
      v6);
    Logging::LogApiSetError((char *)L"CreateStateAtom", -2147024882);
    v0 = 14;
  }
  SetLastError_0(v0);
  return v1;
}
