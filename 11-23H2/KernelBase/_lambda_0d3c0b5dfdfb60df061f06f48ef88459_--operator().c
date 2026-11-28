/*
 * XREFs of _lambda_0d3c0b5dfdfb60df061f06f48ef88459_::operator() @ 0x180016E6C
 * Callers:
 *     GetStateFolder @ 0x180016DE0 (GetStateFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180016F00 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_0d3c0b5dfdfb60df061f06f48ef88459_::operator()(__int64 a1)
{
  _DWORD *v2; // r9
  int StateFolder; // edi
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v5 = -2147024890;
    v6 = 255LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    return v5;
  }
  if ( (unsigned int)(**(_DWORD **)(a1 + 8) - 1) > 3 )
  {
    LODWORD(v7) = **(_DWORD **)(a1 + 8);
    v5 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x101,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL,
      (unsigned __int64)"IsPersistAttribInRange %u",
      v7);
    return v5;
  }
  v2 = **(_DWORD ***)(a1 + 16);
  if ( !v2 )
  {
    v5 = -2147024809;
    v6 = 258LL;
    goto LABEL_14;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 24) )
  {
    v5 = -2147024809;
    v6 = 261LL;
    goto LABEL_14;
  }
  if ( **(_QWORD **)(a1 + 24) && !*v2 )
  {
    v5 = -2147024809;
    v6 = 264LL;
    goto LABEL_14;
  }
  StateFolder = StateSpace::GetStateFolder();
  result = 2147942522LL;
  if ( StateFolder != -2147024774 )
  {
    if ( StateFolder < 0 )
    {
      LODWORD(v7) = **(_DWORD **)(a1 + 8);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x10E,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)StateFolder,
        (unsigned __int64)"GetStateFolder %u",
        v7);
      return (unsigned int)StateFolder;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
