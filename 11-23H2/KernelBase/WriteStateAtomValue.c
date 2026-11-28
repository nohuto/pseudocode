/*
 * XREFs of WriteStateAtomValue @ 0x1800174B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_e0656c2770cf9c839f81a51a4ad3880f_::operator() @ 0x180017550 (_lambda_e0656c2770cf9c839f81a51a4ad3880f_--operator().c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18001A8E4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     wil::details::lambda_call__lambda_3995343b1f1e41ca0df3d6dafb730084___::_lambda_call__lambda_3995343b1f1e41ca0df3d6dafb730084___ @ 0x180149CFC (wil--details--lambda_call__lambda_3995343b1f1e41ca0df3d6dafb730084___--_lambda_call__lambda_3995.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x18014B434 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 WriteStateAtomValue(__int64 a1, __int64 a2, int a3, ...)
{
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  DWORD v8; // ecx
  int v9; // [rsp+20h] [rbp-48h]
  const char *v10; // [rsp+28h] [rbp-40h]
  _BYTE v11[8]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v12[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF
  int v16; // [rsp+90h] [rbp+28h] BYREF
  __int64 v17; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  v16 = a3;
  v15 = a2;
  v14 = a1;
  v3 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_IN_ATOM_START);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xAF,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v3,
      (unsigned __int64)"LogEvent WRITE_SETTING_IN_ATOM_START",
      v10);
  v11[1] = 1;
  v12[0] = &v14;
  v12[1] = &v16;
  va_copy((va_list)&v12[2], va);
  va_copy((va_list)&v12[3], va1);
  v12[4] = &v15;
  v4 = lambda_e0656c2770cf9c839f81a51a4ad3880f_::operator()(v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    Logging::LogApiSetError((char *)L"WriteStateAtomValue", v4);
    if ( v5 == -2147024735 )
    {
      v8 = 161;
    }
    else
    {
      Logging::LogWriteSettingError(v5);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6FD,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5);
      if ( (v5 & 0x1FFF0000) != 0x70000 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x6FD,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v5,
          v9);
      v8 = (unsigned __int16)v5;
    }
    SetLastError_0(v8);
    wil::details::lambda_call__lambda_3995343b1f1e41ca0df3d6dafb730084___::_lambda_call__lambda_3995343b1f1e41ca0df3d6dafb730084___(v11);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    v6 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_IN_ATOM_STOP);
    if ( v6 < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xB6,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v6,
        (unsigned __int64)"LogEvent WRITE_SETTING_IN_ATOM_STOP",
        v10);
    return 1LL;
  }
}
