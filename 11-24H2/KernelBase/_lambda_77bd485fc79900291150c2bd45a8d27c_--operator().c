/*
 * XREFs of _lambda_77bd485fc79900291150c2bd45a8d27c_::operator() @ 0x18013D534
 * Callers:
 *     WriteStateAtomValue @ 0x1800A48B0 (WriteStateAtomValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x1800ADC30 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800AE194 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 */

__int64 __fastcall lambda_77bd485fc79900291150c2bd45a8d27c_::operator()(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 result; // rax
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // edi
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v2 = -2147024890;
    v3 = 1934LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  v5 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v5 - 1) > 0x25 )
  {
    v2 = -2147024809;
    v3 = 1935LL;
    goto LABEL_3;
  }
  if ( !**(_QWORD **)(a1 + 16) )
  {
    v2 = -2147024809;
    v3 = 1936LL;
    goto LABEL_3;
  }
  v6 = SettingsTypeSystem::ValidateType(v5, **(_DWORD **)(a1 + 24));
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x792,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v7 = StateAtom::WriteSetting(
         **(_QWORD **)a1,
         **(char ***)(a1 + 32),
         **(_DWORD **)(a1 + 8),
         **(_DWORD **)(a1 + 24),
         **(void ***)(a1 + 16));
  result = 2147942561LL;
  if ( v7 != -2147024735 )
  {
    if ( (v7 & 0x80000000) != 0 )
    {
      v9 = **(_DWORD **)(a1 + 24);
      v8 = **(_DWORD **)(a1 + 8);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x799,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v7,
        (unsigned __int64)"WriteSetting %ws type %u len %u",
        **(const char ***)(a1 + 32),
        v8,
        v9);
      return v7;
    }
    return 0LL;
  }
  return result;
}
