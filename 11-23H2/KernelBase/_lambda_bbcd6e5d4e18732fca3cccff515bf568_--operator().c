/*
 * XREFs of _lambda_bbcd6e5d4e18732fca3cccff515bf568_::operator() @ 0x180018878
 * Callers:
 *     EnumerateStateContainerItems @ 0x1800179F0 (EnumerateStateContainerItems.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180018090 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 */

__int64 __fastcall lambda_bbcd6e5d4e18732fca3cccff515bf568_::operator()(__int64 a1)
{
  __int64 *v2; // rcx
  unsigned int v3; // edx
  int *v4; // r9
  __int64 v5; // r8
  __int64 result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(__int64 ***)a1;
  if ( !v2 )
  {
    v7 = -2147024890;
    v8 = 1548LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v7);
    return v7;
  }
  v3 = **(_DWORD **)(a1 + 8);
  if ( v3 > 3 )
  {
    v7 = -2147024809;
    v8 = 1549LL;
    goto LABEL_15;
  }
  v4 = **(int ***)(a1 + 16);
  if ( !v4 )
  {
    v7 = -2147024809;
    v8 = 1550LL;
    goto LABEL_15;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 24) )
  {
    v7 = -2147024809;
    v8 = 1551LL;
    goto LABEL_15;
  }
  v5 = **(_QWORD **)(a1 + 24);
  if ( v5 && !*v4 )
  {
    v7 = -2147024809;
    v8 = 1552LL;
    goto LABEL_15;
  }
  result = StateContainer::EnumerateContainerItems(v2, v3, v5, v4);
  v7 = result;
  if ( (_DWORD)result != -2147024637 && (_DWORD)result != -2147024774 )
  {
    if ( (int)result >= 0 )
      return 0LL;
    LODWORD(v9) = **(_DWORD **)(a1 + 8);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x61B,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)result,
      (unsigned __int64)"EnumerateContainerItems %u",
      v9);
    return v7;
  }
  return result;
}
