/*
 * XREFs of _lambda_e1dd981266865e27feff80e637c4650d_::operator() @ 0x18013E4A8
 * Callers:
 *     DeleteStateContainer @ 0x1801017A0 (DeleteStateContainer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x1800A9314 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_e1dd981266865e27feff80e637c4650d_::operator()(__int64 a1)
{
  StateContainer *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const unsigned __int16 *v6; // rdx
  int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(StateContainer ***)a1;
  if ( !v2 )
  {
    v3 = -2147024890;
    v4 = 1680LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v6 = **(const unsigned __int16 ***)(a1 + 8);
  if ( !v6 )
  {
    v3 = -2147024809;
    v4 = 1681LL;
    goto LABEL_3;
  }
  if ( !*v6 )
  {
    v3 = -2147024735;
    v4 = 1682LL;
    goto LABEL_3;
  }
  v7 = StateContainer::DeleteContainerKey(v2, v6);
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x696,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v7,
    (unsigned __int64)"DeleteContainerKey %ws",
    **(const char ***)(a1 + 8));
  return (unsigned int)v7;
}
