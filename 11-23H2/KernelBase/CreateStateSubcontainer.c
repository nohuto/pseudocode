/*
 * XREFs of CreateStateSubcontainer @ 0x180019A90
 * Callers:
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x18014D918 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     _lambda_3f101e6a76b1f3511d6f836613fae08a_::operator() @ 0x180019B54 (_lambda_3f101e6a76b1f3511d6f836613fae08a_--operator().c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CreateStateSubcontainer(__int64 a1, char *a2, int a3)
{
  const char *v3; // rbx
  int v5; // [rsp+20h] [rbp-48h]
  _QWORD v6[5]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF
  char *v9; // [rsp+88h] [rbp+20h] BYREF
  int v10; // [rsp+90h] [rbp+28h] BYREF
  __int64 v11; // [rsp+98h] [rbp+30h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  v11 = 0LL;
  v6[0] = &v8;
  v6[1] = &v9;
  v6[2] = &v10;
  v6[3] = &v11;
  v3 = (const char *)(unsigned int)lambda_3f101e6a76b1f3511d6f836613fae08a_::operator()(v6);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x4FD,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    v3,
    (__int64)"Path %ws %u",
    v9);
  if ( (int)v3 < 0 )
  {
    Logging::LogApiSetError((char *)L"CreateStateSubcontainer", (int)v3);
    if ( ((unsigned int)v3 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x502,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v3,
        v5);
  }
  SetLastError_0((unsigned __int16)v3);
  return v11;
}
