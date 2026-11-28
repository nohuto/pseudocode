/*
 * XREFs of _lambda_f8ec5b3f7a312136628575378a1870d4_::operator() @ 0x18000D304
 * Callers:
 *     EnumerateStateContainerItems @ 0x18000CBF0 (EnumerateStateContainerItems.c)
 * Callees:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18000CFBC (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_f8ec5b3f7a312136628575378a1870d4_::operator()(__int64 a1)
{
  __int64 *v2; // rcx
  unsigned int v3; // edx
  int *v4; // r9
  __int64 v5; // r8
  __int64 result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const char *v9; // rax
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-18h]
  char *v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(__int64 ***)a1;
  if ( !v2 )
  {
    v7 = -2147024890;
    v8 = 1573LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v7,
      v11);
    return v7;
  }
  v3 = **(_DWORD **)(a1 + 8);
  if ( v3 > 3 )
  {
    LODWORD(v12) = **(_DWORD **)(a1 + 8);
    v9 = "Type %u";
    v10 = 1575LL;
    v7 = -2147024809;
LABEL_17:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v7,
      (int)v9,
      v12);
    return v7;
  }
  v4 = **(int ***)(a1 + 16);
  if ( !v4 )
  {
    v7 = -2147024809;
    v8 = 1576LL;
    goto LABEL_15;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 24) )
  {
    v7 = -2147024809;
    v8 = 1577LL;
    goto LABEL_15;
  }
  v5 = **(_QWORD **)(a1 + 24);
  if ( v5 && !*v4 )
  {
    v7 = -2147024809;
    v8 = 1578LL;
    goto LABEL_15;
  }
  result = StateContainer::EnumerateContainerItems(v2, v3, v5, v4);
  v7 = result;
  if ( (_DWORD)result != -2147024637 && (_DWORD)result != -2147024774 )
  {
    if ( (int)result >= 0 )
      return 0LL;
    v9 = "EnumerateContainerItems %u";
    LODWORD(v12) = **(_DWORD **)(a1 + 8);
    v10 = 1589LL;
    goto LABEL_17;
  }
  return result;
}
