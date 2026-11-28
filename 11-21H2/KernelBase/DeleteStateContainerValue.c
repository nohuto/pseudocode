/*
 * XREFs of DeleteStateContainerValue @ 0x18006B6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18000DFF8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18006B78C (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DeleteStateContainerValue(StateContainer *this, char *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v8; // [rsp+20h] [rbp-18h]
  char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_START);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA1,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)"LogEvent DELETE_SETTING_START",
      v9);
  if ( this )
  {
    v5 = StateContainer::DeleteSetting(this, (const unsigned __int16 *)a2);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_6;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5EE,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5,
      (unsigned __int64)"DeleteSetting %ws",
      a2);
  }
  else
  {
    v5 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5EB,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
  }
  Logging::LogApiSetError((char *)L"DeleteStateContainerValue", v5);
LABEL_6:
  v6 = Logging::LogEvent(&APPMODELSTATE_DELETE_SETTING_STOP);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v6,
      (unsigned __int64)"LogEvent DELETE_SETTING_STOP",
      v9);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5F7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x5F7,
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
