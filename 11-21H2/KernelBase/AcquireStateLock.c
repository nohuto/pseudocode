/*
 * XREFs of AcquireStateLock @ 0x1801187F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     _lambda_9125fd98a9c21b66cbe47ca227d157f1_::operator() @ 0x180117D14 (_lambda_9125fd98a9c21b66cbe47ca227d157f1_--operator().c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180118594 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AcquireStateLock(__int64 a1, int a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  DWORD v5; // ecx
  int v7; // [rsp+20h] [rbp-38h]
  const char *v8; // [rsp+28h] [rbp-30h]
  _QWORD v9[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+68h] [rbp+10h] BYREF
  int v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = a3;
  v12 = a2;
  v11 = a1;
  v9[0] = &v11;
  v9[1] = &v12;
  v9[2] = &v13;
  v3 = lambda_9125fd98a9c21b66cbe47ca227d157f1_::operator()((__int64)v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v3 == -2147024894 )
    {
      v5 = 2;
    }
    else
    {
      if ( v3 == -2144272384 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x38E,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)0x80310000LL,
          (int)"Volume locked",
          v8);
        v4 = -2147023537;
      }
      Logging::LogApiSetError((char *)L"AcquireStateLock", v4);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x393,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v4);
      if ( (v4 & 0x1FFF0000) != 0x70000 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          915LL,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v4,
          v7);
      v5 = (unsigned __int16)v4;
    }
    SetLastError_0(v5);
    return 0LL;
  }
}
