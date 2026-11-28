/*
 * XREFs of OpenStateExplicitForUserSid @ 0x180081780
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     _lambda_7650c45f0201e2dbc8ee2e9965891b93_::operator() @ 0x1800817DC (_lambda_7650c45f0201e2dbc8ee2e9965891b93_--operator().c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall OpenStateExplicitForUserSid(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = a2;
  v7 = a1;
  v9 = 0LL;
  v5[0] = &v7;
  v5[1] = &v8;
  v5[2] = &v9;
  v2 = lambda_7650c45f0201e2dbc8ee2e9965891b93_::operator()(v5);
  v3 = v2;
  if ( v2 < 0 )
  {
    Logging::LogApiSetError((char *)L"OpenStateExplicitForUserSid", v2);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x82,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v3,
        v5[0]);
  }
  SetLastError_0((unsigned __int16)v3);
  return v9;
}
