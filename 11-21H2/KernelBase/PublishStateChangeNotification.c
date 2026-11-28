/*
 * XREFs of PublishStateChangeNotification @ 0x1801192B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     _lambda_a700360d7b22b2e7dc2d78cf1c042e20_::operator() @ 0x180117DC0 (_lambda_a700360d7b22b2e7dc2d78cf1c042e20_--operator().c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall PublishStateChangeNotification(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  WNF_STATE_NAME **v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = a1;
  v7 = (WNF_STATE_NAME **)&v6;
  v1 = lambda_a700360d7b22b2e7dc2d78cf1c042e20_::operator()(&v7);
  v2 = v1;
  if ( v1 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    Logging::LogApiSetError((char *)L"PublishStateChangeNotification", v1);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x441,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    if ( (v2 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1089LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v2,
        v4);
    SetLastError_0((unsigned __int16)v2);
    return 0LL;
  }
}
