/*
 * XREFs of _lambda_332b170e7b711aed1589a7d8abc083b3_::operator() @ 0x18013CD98
 * Callers:
 *     QueryStateAtomValueInfo @ 0x180119B70 (QueryStateAtomValueInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x1800AD518 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_332b170e7b711aed1589a7d8abc083b3_::operator()(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  enum tag_STATE_VALUE_TYPE *v6; // r8
  int SettingInfo; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(_RTL_SRWLOCK ***)a1;
  if ( !v2 )
  {
    v3 = -2147024890;
    v4 = 2002LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v6 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v6 )
  {
    v3 = -2147024809;
    v4 = 2003LL;
    goto LABEL_3;
  }
  SettingInfo = StateAtom::GetSettingInfo(v2, **(char ***)(a1 + 16), v6);
  if ( SettingInfo >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x7D5,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)SettingInfo,
    (unsigned __int64)"GetSettingInfo %ws",
    **(const char ***)(a1 + 16));
  return (unsigned int)SettingInfo;
}
