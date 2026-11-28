/*
 * XREFs of _lambda_e5592f42e9dcd1e984d87ec8360f1d41_::operator() @ 0x18013E610
 * Callers:
 *     OpenStateExplicit @ 0x180119810 (OpenStateExplicit.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180084384 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_e5592f42e9dcd1e984d87ec8360f1d41_::operator()(__int64 a1)
{
  void *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const char *v6; // rdx
  int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace *v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = **(void ***)a1;
  if ( v2 == (void *)-1LL )
  {
    v3 = -2147024890;
    v4 = 111LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v6 = **(const char ***)(a1 + 8);
  if ( !v6 )
  {
    v3 = -2147024809;
    v4 = 112LL;
    goto LABEL_3;
  }
  v9 = 0LL;
  v7 = StateSpace::Create(v2, v6, &v9);
  if ( v7 >= 0 )
  {
    **(_QWORD **)(a1 + 16) = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x75,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v7,
      (unsigned __int64)"Create %ws",
      **(const char ***)(a1 + 8));
    return (unsigned int)v7;
  }
}
