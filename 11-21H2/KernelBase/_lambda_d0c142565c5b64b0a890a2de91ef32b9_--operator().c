/*
 * XREFs of _lambda_d0c142565c5b64b0a890a2de91ef32b9_::operator() @ 0x18000C7EC
 * Callers:
 *     GetStateFolder @ 0x18000C760 (GetStateFolder.c)
 * Callees:
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18000C8D4 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_d0c142565c5b64b0a890a2de91ef32b9_::operator()(__int64 a1)
{
  _DWORD *v2; // r9
  int StateFolder; // edi
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-18h]
  char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v5 = -2147024890;
    v6 = 258LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      v7);
    return v5;
  }
  if ( (unsigned int)(**(_DWORD **)(a1 + 8) - 1) > 3 )
  {
    LODWORD(v8) = **(_DWORD **)(a1 + 8);
    v5 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x104,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL,
      (int)"IsPersistAttribInRange %u",
      v8);
    return v5;
  }
  v2 = **(_DWORD ***)(a1 + 16);
  if ( !v2 )
  {
    v5 = -2147024809;
    v6 = 261LL;
    goto LABEL_14;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 24) )
  {
    v5 = -2147024809;
    v6 = 264LL;
    goto LABEL_14;
  }
  if ( **(_QWORD **)(a1 + 24) && !*v2 )
  {
    v5 = -2147024809;
    v6 = 267LL;
    goto LABEL_14;
  }
  StateFolder = StateSpace::GetStateFolder();
  result = 2147942522LL;
  if ( StateFolder != -2147024774 )
  {
    if ( StateFolder < 0 )
    {
      LODWORD(v8) = **(_DWORD **)(a1 + 8);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x111,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)StateFolder,
        (int)"GetStateFolder %u",
        v8);
      return (unsigned int)StateFolder;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
