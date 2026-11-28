/*
 * XREFs of ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x18001ADE8
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180017E30 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x180083C50 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReserveBuffer(StateAtom *this, unsigned int a2)
{
  int v4; // ecx
  int v5; // r15d
  unsigned int v6; // ebp
  PVOID Heap; // rax
  unsigned int v8; // esi
  PVOID v9; // rbx
  const void *v10; // rdx
  char *v12; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = *((_DWORD *)this + 1);
  if ( a2 <= *(_DWORD *)this - v4 )
    return 0LL;
  v5 = v4 + a2;
  v6 = v4 + a2 + 8;
  if ( v6 > 0x10000 )
  {
    LODWORD(v12) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1C2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80073DC7LL,
      (unsigned __int64)"Len %u maxLen %u",
      v12,
      v5 + 8);
    return 2147958215LL;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v8 = 0;
    v9 = Heap;
    if ( Heap )
    {
      v10 = (const void *)*((_QWORD *)this + 2);
      if ( v10 )
        memcpy_0(Heap, v10, *((unsigned int *)this + 1));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)this + 2));
      *((_QWORD *)this + 2) = v9;
      *((_DWORD *)this + 2) = v6;
      *(_DWORD *)this = v5;
    }
    else
    {
      v8 = -2147024882;
      LODWORD(v12) = a2;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1C5,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap %u maxLen %u",
        v12,
        v5 + 8);
    }
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
    return v8;
  }
}
