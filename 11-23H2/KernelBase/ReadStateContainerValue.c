/*
 * XREFs of ReadStateContainerValue @ 0x180018C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_80cb8e1e0878f365bdc614cfb6b7ca44_::operator() @ 0x1800193B4 (_lambda_80cb8e1e0878f365bdc614cfb6b7ca44_--operator().c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18001A8E4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     wil::details::lambda_call__lambda_0e34cd0b49c9eca97822eda2c9455279___::_lambda_call__lambda_0e34cd0b49c9eca97822eda2c9455279___ @ 0x180149C5C (wil--details--lambda_call__lambda_0e34cd0b49c9eca97822eda2c9455279___--_lambda_call__lambda_0e34.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ReadStateContainerValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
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
  v5 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x93,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      (unsigned __int64)"LogEvent READ_SETTING_START",
      v11);
  v12[1] = 1;
  v13[0] = &v15;
  v13[1] = &v17;
  v13[2] = &a5;
  v13[3] = &v18;
  v13[4] = &v16;
  v6 = lambda_80cb8e1e0878f365bdc614cfb6b7ca44_::operator()(v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 != -2147024774 && v6 != -2147020584 )
    {
      Logging::LogApiSetError((char *)L"ReadStateContainerValue", v6);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x59A,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v7);
      if ( (v7 & 0x1FFF0000) != 0x70000 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x59A,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v7,
          v10);
    }
    SetLastError_0((unsigned __int16)v7);
    wil::details::lambda_call__lambda_0e34cd0b49c9eca97822eda2c9455279___::_lambda_call__lambda_0e34cd0b49c9eca97822eda2c9455279___(v12);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    v8 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_STOP);
    if ( v8 < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x9A,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v8,
        (unsigned __int64)"LogEvent READ_SETTING_STOP",
        v11);
    return 1LL;
  }
}
