/*
 * XREFs of ReadStateAtomValue @ 0x180019200
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_363a0e1787ad6784a82f21ff836ca7f4_::operator() @ 0x1800199E8 (_lambda_363a0e1787ad6784a82f21ff836ca7f4_--operator().c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18001A8E4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     wil::details::lambda_call__lambda_2660903d1b2373c694f4105c71e9feac___::_lambda_call__lambda_2660903d1b2373c694f4105c71e9feac___ @ 0x180149CAC (wil--details--lambda_call__lambda_2660903d1b2373c694f4105c71e9feac___--_lambda_call__lambda_2660.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18014B354 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall ReadStateAtomValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-48h]
  const char *v11; // [rsp+28h] [rbp-40h]
  _BYTE v12[8]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v13[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF
  __int64 v17; // [rsp+90h] [rbp+28h] BYREF
  __int64 v18; // [rsp+98h] [rbp+30h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = a2;
  v15 = a1;
  v5 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xBD,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      (unsigned __int64)"LogEvent READ_SETTING_IN_ATOM_START",
      v11);
  v12[1] = 1;
  v13[0] = &v15;
  v13[1] = &v17;
  v13[2] = &a5;
  v13[3] = &v18;
  v13[4] = &v16;
  v6 = lambda_363a0e1787ad6784a82f21ff836ca7f4_::operator()(v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 != -2147024774 || v18 )
    {
      Logging::LogApiSetError((char *)L"ReadStateAtomValue", v6);
      if ( v7 != -2147024894 )
      {
        Logging::LogReadSettingError(v7);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6CA,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v7);
        if ( (v7 & 0x1FFF0000) != 0x70000 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x6CA,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
            (const char *)v7,
            v10);
      }
    }
    SetLastError_0((unsigned __int16)v7);
    wil::details::lambda_call__lambda_2660903d1b2373c694f4105c71e9feac___::_lambda_call__lambda_2660903d1b2373c694f4105c71e9feac___(v12);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    v8 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_STOP);
    if ( v8 < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xC4,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v8,
        (unsigned __int64)"LogEvent READ_SETTING_IN_ATOM_STOP",
        v11);
    return 1LL;
  }
}
