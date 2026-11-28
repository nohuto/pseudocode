/*
 * XREFs of _lambda_00da2d6245fac3de08f794a295b2f3b3_::operator() @ 0x18000F054
 * Callers:
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18000EFBC (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180007574 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18000F120 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_00da2d6245fac3de08f794a295b2f3b3_::operator()(__int64 *a1)
{
  HKEY *Heap; // rax
  HKEY *v3; // rbx
  __int64 v4; // rcx
  int ContainerKey; // eax
  int v6; // ebp
  unsigned int v7; // edi
  const char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v3 = Heap;
  if ( !Heap )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (int)"new",
      v9);
    v3 = 0LL;
    goto LABEL_7;
  }
  *Heap = 0LL;
  *((_DWORD *)Heap + 2) = 0;
  v4 = *a1;
  *((_BYTE *)Heap + 12) = 0;
  ContainerKey = StateContainer::CreateContainerKey(
                   Heap,
                   *(_QWORD *)v4,
                   *(_QWORD *)a1[1],
                   *(unsigned int *)(v4 + 8),
                   *(_DWORD *)a1[2]);
  v6 = -2147020584;
  v7 = ContainerKey;
  if ( ContainerKey != -2147020584 )
  {
    if ( ContainerKey >= 0 )
    {
      v7 = 0;
      **(_QWORD **)a1[3] = v3;
      return v7;
    }
    goto LABEL_10;
  }
  if ( *(_DWORD *)a1[2] == 2 )
  {
LABEL_7:
    v7 = v6;
    goto LABEL_8;
  }
LABEL_10:
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x79,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)ContainerKey,
    (int)"CreateContainerKey",
    v9);
LABEL_8:
  if ( v3 )
    StateContainer::`scalar deleting destructor'(v3);
  return v7;
}
