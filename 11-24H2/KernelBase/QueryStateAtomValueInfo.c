/*
 * XREFs of QueryStateAtomValueInfo @ 0x180119B70
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED54 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_332b170e7b711aed1589a7d8abc083b3_::operator() @ 0x18013CD98 (_lambda_332b170e7b711aed1589a7d8abc083b3_--operator().c)
 */

__int64 __fastcall QueryStateAtomValueInfo(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  v6[0] = &v8;
  v6[1] = &v10;
  v6[2] = &v9;
  v3 = lambda_332b170e7b711aed1589a7d8abc083b3_::operator()(v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v3 != -2147020584 )
      Logging::LogApiSetError((char *)L"QueryStateAtomValueInfo", v3);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7E0,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x7E0,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v4,
        v6[0]);
    SetLastError_0((unsigned __int16)v4);
    return 0LL;
  }
}
