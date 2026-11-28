/*
 * XREFs of _lambda_c6d7dc3b911500b0b01778b7c2bad8b3_::operator() @ 0x1800173FC
 * Callers:
 *     WriteStateContainerValue @ 0x180017350 (WriteStateContainerValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180017C00 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18001A700 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 */

__int64 __fastcall lambda_c6d7dc3b911500b0b01778b7c2bad8b3_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // edi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v6 = -2147024890;
    v7 = 1457LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v6);
    return v6;
  }
  v2 = **(unsigned int **)(a1 + 8);
  if ( (unsigned int)(v2 - 1) > 0x25 )
  {
    v6 = -2147024809;
    v7 = 1458LL;
    goto LABEL_9;
  }
  if ( !**(_QWORD **)(a1 + 16) && ((_DWORD)v2 != 13 || **(_DWORD **)(a1 + 24)) )
  {
    v6 = -2147024809;
    v7 = 1459LL;
    goto LABEL_9;
  }
  v3 = SettingsTypeSystem::ValidateType(v2, **(unsigned int **)(a1 + 24));
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v4 = StateContainer::WriteSetting(
           **(_QWORD **)a1,
           **(_QWORD **)(a1 + 32),
           **(unsigned int **)(a1 + 8),
           **(_QWORD **)(a1 + 16),
           **(_DWORD **)(a1 + 24),
           **(_QWORD **)(a1 + 40));
    if ( v4 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5B9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)"WriteSetting %ws type %u len %u",
      **(const char ***)(a1 + 32),
      **(_DWORD **)(a1 + 8),
      **(_DWORD **)(a1 + 24));
  }
  return (unsigned int)v4;
}
