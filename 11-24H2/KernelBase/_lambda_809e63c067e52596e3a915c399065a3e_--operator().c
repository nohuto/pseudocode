/*
 * XREFs of _lambda_809e63c067e52596e3a915c399065a3e_::operator() @ 0x18013D7B4
 * Callers:
 *     QueryStateContainerCreatedNew @ 0x1800ED550 (QueryStateContainerCreatedNew.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_809e63c067e52596e3a915c399065a3e_::operator()(__int64 **a1)
{
  __int64 v1; // rdx
  __int64 *v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **a1;
  if ( v1 )
  {
    v3 = a1[1];
    if ( *v3 )
    {
      *(_DWORD *)*v3 = *(unsigned __int8 *)(v1 + 12);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E7,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
