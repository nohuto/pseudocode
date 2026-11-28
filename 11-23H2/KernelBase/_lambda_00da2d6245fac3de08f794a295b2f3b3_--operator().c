/*
 * XREFs of _lambda_00da2d6245fac3de08f794a295b2f3b3_::operator() @ 0x180019C4C
 * Callers:
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180019BF0 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18001A25C (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ??1?$unique_ptr@VStateContainer@@U?$default_delete@VStateContainer@@@wistd@@@wistd@@QEAA@XZ @ 0x18014E230 (--1-$unique_ptr@VStateContainer@@U-$default_delete@VStateContainer@@@wistd@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_00da2d6245fac3de08f794a295b2f3b3_::operator()(__int64 a1)
{
  _DWORD *Heap; // rax
  _DWORD *v3; // rdi
  _DWORD *v4; // rcx
  int ContainerKey; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ebp
  __int64 result; // rax
  const char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _DWORD *v11; // [rsp+48h] [rbp+10h] BYREF

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v3 = Heap;
  if ( !Heap )
  {
    v11 = 0LL;
    v6 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6D,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"new",
      v9);
    goto LABEL_8;
  }
  *(_QWORD *)Heap = 0LL;
  Heap[2] = 0;
  v4 = *(_DWORD **)(a1 + 16);
  *((_BYTE *)Heap + 12) = 0;
  v11 = Heap;
  ContainerKey = StateContainer::CreateContainerKey(
                   Heap,
                   **(_QWORD **)a1,
                   **(_QWORD **)(a1 + 8),
                   *(unsigned int *)(*(_QWORD *)a1 + 8LL),
                   *v4);
  v6 = -2147020584;
  v7 = ContainerKey;
  if ( ContainerKey != -2147020584 )
  {
    if ( ContainerKey >= 0 )
    {
      result = 0LL;
      ***(_QWORD ***)(a1 + 24) = v3;
      return result;
    }
    goto LABEL_6;
  }
  if ( **(_DWORD **)(a1 + 16) != 2 )
  {
LABEL_6:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x79,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)ContainerKey,
      (unsigned __int64)"CreateContainerKey",
      v9);
    v6 = v7;
  }
LABEL_8:
  wistd::unique_ptr<StateContainer,wistd::default_delete<StateContainer>>::~unique_ptr<StateContainer,wistd::default_delete<StateContainer>>(&v11);
  return v6;
}
