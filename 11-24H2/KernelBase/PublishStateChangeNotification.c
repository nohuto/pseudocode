/*
 * XREFs of PublishStateChangeNotification @ 0x18013F4D0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED54 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_7ebd78b2285e536b77fc09a556478e61_@@QEAA@AEAPEBG@Z @ 0x18013C754 (--0_lambda_7ebd78b2285e536b77fc09a556478e61_@@QEAA@AEAPEBG@Z.c)
 *     _lambda_e9a03955deae5c7b7dea016f4b884667_::operator() @ 0x18013E6CC (_lambda_e9a03955deae5c7b7dea016f4b884667_--operator().c)
 */

__int64 __fastcall PublishStateChangeNotification(unsigned __int16 *a1)
{
  WNF_STATE_NAME ***v1; // rax
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 *v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = a1;
  v1 = (WNF_STATE_NAME ***)_lambda_7ebd78b2285e536b77fc09a556478e61_::_lambda_7ebd78b2285e536b77fc09a556478e61_(
                             (_lambda_7ebd78b2285e536b77fc09a556478e61_ *)&v8,
                             (const unsigned __int16 **)&v7);
  v2 = lambda_e9a03955deae5c7b7dea016f4b884667_::operator()(v1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    Logging::LogApiSetError((char *)L"PublishStateChangeNotification", v2);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4BB,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1211LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v3,
        v5);
    SetLastError_0((unsigned __int16)v3);
    return 0LL;
  }
}
