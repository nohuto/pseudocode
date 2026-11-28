/*
 * XREFs of _lambda_60d5fca385b0442361445b810841d8dd_::operator() @ 0x18000C29C
 * Callers:
 *     WriteStateAtomValue @ 0x18000C200 (WriteStateAtomValue.c)
 * Callees:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18000CE30 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18000EA08 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_60d5fca385b0442361445b810841d8dd_::operator()(__int64 a1)
{
  unsigned int v2; // r8d
  int v3; // eax
  _DWORD *v4; // r8
  unsigned int v5; // edi
  __int64 result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-28h]
  char *v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v7 = -2147024890;
    v8 = 1792LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v7,
      v9);
    return v7;
  }
  v2 = **(_DWORD **)(a1 + 8);
  if ( v2 - 1 > 0x25 )
  {
    LODWORD(v10) = **(_DWORD **)(a1 + 8);
    v7 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x702,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL,
      (int)"IsValueTypeInRange %u",
      v10);
    return v7;
  }
  if ( !**(_QWORD **)(a1 + 16) )
  {
    v7 = -2147024809;
    v8 = 1795LL;
    goto LABEL_11;
  }
  v3 = SettingsTypeSystem::ValidateType(v2, **(unsigned int **)(a1 + 24));
  v4 = *(_DWORD **)(a1 + 8);
  v5 = v3;
  if ( v3 < 0 )
  {
    v11 = **(_DWORD **)(a1 + 24);
    LODWORD(v10) = *v4;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x706,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3,
      (int)"ValidateType %u len %u",
      v10,
      v11);
    return v5;
  }
  v5 = StateAtom::WriteSetting(
         **(_QWORD **)a1,
         **(_QWORD **)(a1 + 32),
         (unsigned int)*v4,
         **(unsigned int **)(a1 + 24),
         **(_QWORD **)(a1 + 16));
  result = 2147942561LL;
  if ( v5 == -2147024735 )
    return result;
  if ( (v5 & 0x80000000) != 0 )
  {
    v13 = **(_DWORD **)(a1 + 24);
    v12 = **(_DWORD **)(a1 + 8);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x70D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      (int)"WriteSetting %ws type %u len %u",
      **(const char ***)(a1 + 32),
      v12,
      v13);
    return v5;
  }
  return 0LL;
}
