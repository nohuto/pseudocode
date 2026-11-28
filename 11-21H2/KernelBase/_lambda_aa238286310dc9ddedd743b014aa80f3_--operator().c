/*
 * XREFs of _lambda_aa238286310dc9ddedd743b014aa80f3_::operator() @ 0x180004D90
 * Callers:
 *     DeleteStateContainer @ 0x180004D00 (DeleteStateContainer.c)
 * Callees:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180004E28 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_aa238286310dc9ddedd743b014aa80f3_::operator()(__int64 a1)
{
  StateContainer *v2; // rcx
  const unsigned __int16 *v3; // rdx
  int v4; // edi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(StateContainer ***)a1;
  if ( !v2 )
  {
    v6 = -2147024890;
    v7 = 1542LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v6,
      v8);
    return v6;
  }
  v3 = **(const unsigned __int16 ***)(a1 + 8);
  if ( !v3 )
  {
    v6 = -2147024809;
    v7 = 1543LL;
    goto LABEL_9;
  }
  if ( !*v3 )
  {
    v6 = -2147024735;
    v7 = 1544LL;
    goto LABEL_9;
  }
  v4 = StateContainer::DeleteContainerKey(v2, v3);
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x60C,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v4,
    (int)"DeleteContainerKey %ws",
    **(const char ***)(a1 + 8));
  return (unsigned int)v4;
}
