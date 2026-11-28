/*
 * XREFs of _lambda_e0656c2770cf9c839f81a51a4ad3880f_::operator() @ 0x180017550
 * Callers:
 *     WriteStateAtomValue @ 0x1800174B0 (WriteStateAtomValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180017E30 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18001A700 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 */

__int64 __fastcall lambda_e0656c2770cf9c839f81a51a4ad3880f_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  __int64 result; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v6 = -2147024890;
    v7 = 1765LL;
LABEL_11:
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
    v7 = 1766LL;
    goto LABEL_11;
  }
  if ( !**(_QWORD **)(a1 + 16) )
  {
    v6 = -2147024809;
    v7 = 1767LL;
    goto LABEL_11;
  }
  v3 = SettingsTypeSystem::ValidateType(v2, **(unsigned int **)(a1 + 24));
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v4 = StateAtom::WriteSetting(
         **(_QWORD **)a1,
         **(_QWORD **)(a1 + 32),
         **(unsigned int **)(a1 + 8),
         **(unsigned int **)(a1 + 24),
         **(_QWORD **)(a1 + 16));
  result = 2147942561LL;
  if ( v4 == -2147024735 )
    return result;
  if ( (v4 & 0x80000000) != 0 )
  {
    v9 = **(_DWORD **)(a1 + 24);
    v8 = **(_DWORD **)(a1 + 8);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6F0,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v4,
      (unsigned __int64)"WriteSetting %ws type %u len %u",
      **(const char ***)(a1 + 32),
      v8,
      v9);
    return v4;
  }
  return 0LL;
}
