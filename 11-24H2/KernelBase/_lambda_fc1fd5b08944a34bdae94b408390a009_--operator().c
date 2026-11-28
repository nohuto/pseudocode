/*
 * XREFs of _lambda_fc1fd5b08944a34bdae94b408390a009_::operator() @ 0x18013EBA8
 * Callers:
 *     DeleteStateContainerValue @ 0x180118BB0 (DeleteStateContainerValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800A8ED8 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_fc1fd5b08944a34bdae94b408390a009_::operator()(__int64 a1)
{
  StateContainer *v2; // rcx
  int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(StateContainer ***)a1;
  if ( v2 )
  {
    v4 = StateContainer::DeleteSetting(v2, **(const char ***)(a1 + 8));
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x675,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v4,
        (unsigned __int64)"DeleteSetting %ws",
        **(const char ***)(a1 + 8));
      return (unsigned int)v4;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x672,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
