/*
 * XREFs of ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180072D90
 * Callers:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18007F718 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x1800ABC48 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x1800ABE6C (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800AC9FC (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ReadStateAtomValue @ 0x180119CF0 (ReadStateAtomValue.c)
 * Callees:
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180073918 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800AF7B0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall Logging::LogReadSettingError(unsigned int a1)
{
  unsigned int PackageFamilyName; // ebx
  int v4; // eax
  char *v5; // [rsp+28h] [rbp-C0h]
  unsigned int v6; // [rsp+30h] [rbp-B8h]
  char v7[2]; // [rsp+40h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  PackageFamilyName = Logging::GetPackageFamilyName(a1, (unsigned __int16 *)v7);
  if ( (PackageFamilyName & 0x80000000) != 0 )
  {
    LODWORD(v5) = a1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x71,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)PackageFamilyName,
      (int)"GetPackageFamilyName 0x%0x",
      v5);
    return PackageFamilyName;
  }
  v4 = Logging::LogEvent(&APPMODELSTATE_READSETTING_ERROR_EVENT, v7, a1);
  PackageFamilyName = v4;
  if ( v4 < 0 )
  {
    v6 = a1;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x73,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v4,
      (int)"LogEvent %ws hr 0x%0x",
      v7,
      v6);
    return PackageFamilyName;
  }
  return 0LL;
}
