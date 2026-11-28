/*
 * XREFs of ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x180073838
 * Callers:
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x1800467A8 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     WriteStateAtomValue @ 0x1800A48B0 (WriteStateAtomValue.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800A8ED8 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x1800A9314 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x180142BE8 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 * Callees:
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180073918 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800AF7B0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall Logging::LogWriteSettingError(unsigned int a1)
{
  int PackageFamilyName; // ebx
  int v3; // eax
  char *v5; // [rsp+28h] [rbp-C0h]
  unsigned int v6; // [rsp+30h] [rbp-B8h]
  char v7[2]; // [rsp+40h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  PackageFamilyName = Logging::GetPackageFamilyName(a1, (unsigned __int16 *)v7);
  if ( PackageFamilyName < 0 )
  {
    LODWORD(v5) = a1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x7D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)PackageFamilyName,
      (int)"GetPackageFamilyName 0x%0x",
      v5);
  }
  else
  {
    v3 = Logging::LogEvent(&APPMODELSTATE_WRITESETTING_ERROR_EVENT, v7, a1);
    PackageFamilyName = v3;
    if ( v3 >= 0 )
      return 0LL;
    v6 = a1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x7F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v3,
      (int)"LogEvent %ws hr 0x%0x",
      v7,
      v6);
  }
  return (unsigned int)PackageFamilyName;
}
