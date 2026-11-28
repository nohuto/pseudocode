/*
 * XREFs of _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::operator() @ 0x180144138
 * Callers:
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800F4AE0 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E3C44 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800E9A50 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ??2StateContainer@@SAPEAX_K@Z @ 0x1800EF2B0 (--2StateContainer@@SAPEAX_K@Z.c)
 */

__int64 __fastcall lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::operator()(__int64 a1)
{
  HKEY *v2; // rax
  HKEY *v3; // rbx
  int *v4; // rcx
  unsigned int v5; // ebp
  int ContainerKey; // esi
  __int64 result; // rax
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (HKEY *)StateContainer::operator new();
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    *((_DWORD *)v2 + 2) = 0;
    v4 = *(int **)(a1 + 16);
    *((_BYTE *)v2 + 12) = 0;
    v5 = -2147020584;
    ContainerKey = StateContainer::CreateContainerKey(
                     (__int64)v2,
                     **(HKEY **)a1,
                     **(const char ***)(a1 + 8),
                     *(_DWORD *)(*(_QWORD *)a1 + 8LL),
                     *v4);
    if ( ContainerKey == -2147020584 )
    {
      if ( **(_DWORD **)(a1 + 16) == 2 )
        goto LABEL_7;
      goto LABEL_6;
    }
    if ( ContainerKey < 0 )
    {
LABEL_6:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x79,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)ContainerKey,
        (unsigned __int64)"CreateContainerKey",
        v8);
      v5 = ContainerKey;
LABEL_7:
      StateContainer::`scalar deleting destructor'(v3);
      return v5;
    }
    result = 0LL;
    ***(_QWORD ***)(a1 + 24) = v3;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6D,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"new",
      v8);
    return 2147942414LL;
  }
  return result;
}
