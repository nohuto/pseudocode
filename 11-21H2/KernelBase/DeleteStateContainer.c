/*
 * XREFs of DeleteStateContainer @ 0x180004D00
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_aa238286310dc9ddedd743b014aa80f3_::operator() @ 0x180004D90 (_lambda_aa238286310dc9ddedd743b014aa80f3_--operator().c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DeleteStateContainer(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = a1;
  v5[0] = &v7;
  v5[1] = &v8;
  v2 = lambda_aa238286310dc9ddedd743b014aa80f3_::operator()(v5);
  v3 = v2;
  if ( v2 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    Logging::LogApiSetError((char *)L"DeleteStateContainer", v2);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x614,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3,
      v5[0]);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x614,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v3,
        v5[0]);
    SetLastError_0((unsigned __int16)v3);
    return 0LL;
  }
}
