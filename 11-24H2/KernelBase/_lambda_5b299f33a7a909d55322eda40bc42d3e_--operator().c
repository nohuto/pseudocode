/*
 * XREFs of _lambda_5b299f33a7a909d55322eda40bc42d3e_::operator() @ 0x18013D10C
 * Callers:
 *     ResetState @ 0x18013F610 (ResetState.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x180142A4C (-ResetState@StateSpace@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_5b299f33a7a909d55322eda40bc42d3e_::operator()(StateSpace ***a1)
{
  StateSpace *v1; // rcx
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 466LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = StateSpace::ResetState(v1);
  if ( v2 < 0 )
  {
    v3 = 467LL;
    goto LABEL_3;
  }
  return 0LL;
}
