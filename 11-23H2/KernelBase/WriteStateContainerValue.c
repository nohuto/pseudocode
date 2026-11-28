/*
 * XREFs of WriteStateContainerValue @ 0x180017350
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_c6d7dc3b911500b0b01778b7c2bad8b3_::operator() @ 0x1800173FC (_lambda_c6d7dc3b911500b0b01778b7c2bad8b3_--operator().c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18001A8E4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 WriteStateContainerValue(__int64 a1, __int64 a2, int a3, ...)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v8; // [rsp+20h] [rbp-48h]
  const char *v9; // [rsp+28h] [rbp-40h]
  _QWORD v10[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF
  int v14; // [rsp+90h] [rbp+28h] BYREF
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v17; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_START);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x85,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v3,
      (unsigned __int64)"LogEvent WRITE_SETTING_START",
      v9);
  v10[0] = &v12;
  v10[1] = &v14;
  va_copy((va_list)&v10[2], va);
  va_copy((va_list)&v10[3], va1);
  v10[4] = &v13;
  va_copy((va_list)&v10[5], va2);
  v4 = lambda_c6d7dc3b911500b0b01778b7c2bad8b3_::operator()(v10);
  v5 = v4;
  if ( v4 < 0 )
    Logging::LogApiSetError((char *)L"WriteStateContainerValue", v4);
  v6 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_STOP);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x8C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v6,
      (unsigned __int64)"LogEvent WRITE_SETTING_STOP",
      v9);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5C2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x5C2,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v5,
        v8);
    SetLastError_0((unsigned __int16)v5);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    return 1LL;
  }
}
