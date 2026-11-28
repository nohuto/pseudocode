/*
 * XREFs of ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x18014B434
 * Callers:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180003E10 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     WriteStateAtomValue @ 0x1800174B0 (WriteStateAtomValue.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180017C00 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18005EE70 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x18014CCF8 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800186A0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x18014B090 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 */

__int64 __fastcall Logging::LogWriteSettingError(__int64 a1)
{
  int v1; // edi
  unsigned int PackageFamilyName; // ebx
  int v4; // eax
  char *v5; // [rsp+28h] [rbp-C0h]
  int v6; // [rsp+30h] [rbp-B8h]
  unsigned __int16 v7[72]; // [rsp+40h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v1 = a1;
  PackageFamilyName = Logging::GetPackageFamilyName(a1, v7);
  if ( (PackageFamilyName & 0x80000000) != 0 )
  {
    LODWORD(v5) = v1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x7C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)PackageFamilyName,
      (unsigned __int64)"GetPackageFamilyName 0x%0x",
      v5);
    return PackageFamilyName;
  }
  v4 = Logging::LogEvent(&APPMODELSTATE_WRITESETTING_ERROR_EVENT, (char *)v7, v1);
  PackageFamilyName = v4;
  if ( v4 < 0 )
  {
    v6 = v1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x7E,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)"LogEvent %ws hr 0x%0x",
      (const char *)v7,
      v6);
    return PackageFamilyName;
  }
  return 0LL;
}
