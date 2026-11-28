/*
 * XREFs of CreateStateContainer @ 0x18000D9F0
 * Callers:
 *     _lambda_e1223ddafb89013a0364618988eda786_::operator() @ 0x18011D564 (_lambda_e1223ddafb89013a0364618988eda786_--operator().c)
 * Callees:
 *     _lambda_48dca837b4ed63d9abbf6cc066cb0502_::operator() @ 0x18000DA68 (_lambda_48dca837b4ed63d9abbf6cc066cb0502_--operator().c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EECC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CreateStateContainer(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-58h]
  char *v7; // [rsp+28h] [rbp-50h]
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v9[6]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+10h]
  __int64 v11; // [rsp+90h] [rbp+18h] BYREF
  char *v12; // [rsp+98h] [rbp+20h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+28h] BYREF
  int v14; // [rsp+A8h] [rbp+30h] BYREF

  v14 = a4;
  v13 = a3;
  LODWORD(v12) = a2;
  v11 = a1;
  v8 = 0LL;
  v9[0] = &v11;
  v9[1] = &v12;
  v9[2] = &v14;
  v9[3] = &v13;
  v9[4] = &v8;
  v4 = lambda_48dca837b4ed63d9abbf6cc066cb0502_::operator()(v9);
  if ( v4 < 0 )
  {
    LODWORD(v7) = (_DWORD)v12;
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x4E8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      (int)"Persist %u %ws %u",
      v7);
    Logging::LogApiSetError((char *)L"CreateStateContainer", v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x4EB,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v4,
        v6);
  }
  SetLastError_0((unsigned __int16)v4);
  return v8;
}
