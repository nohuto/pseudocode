/*
 * XREFs of _lambda_285a010f9e80a91ad37f30f1bee8a5ef_::operator() @ 0x18013CCEC
 * Callers:
 *     OpenStateAtom @ 0x1800F68A0 (OpenStateAtom.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800ACEE4 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_285a010f9e80a91ad37f30f1bee8a5ef_::operator()(__int64 a1)
{
  const struct StateContainer *v2; // rcx
  const char **v4; // rdx
  int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateAtom *v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = **(const struct StateContainer ***)a1;
  if ( v2 )
  {
    v4 = *(const char ***)(a1 + 8);
    v7 = 0LL;
    v5 = StateAtom::Create(v2, *v4, (DWORD **)&v7);
    if ( v5 >= 0 )
    {
      **(_QWORD **)(a1 + 16) = v7;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x703,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v5,
        (unsigned __int64)"Create %ws",
        **(const char ***)(a1 + 8));
      return (unsigned int)v5;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6FE,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
