/*
 * XREFs of ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x18014CCF8
 * Callers:
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x18014CB58 (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180018B4C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180018C58 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x18005E030 (RegDeleteTreeW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x18014B434 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateSpace::ResetStructuredStateLocality(__int64 a1, unsigned int a2)
{
  int Hive; // ebx
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  Hive = StateSpace::GetHive(a1, a2, (__int64)&hKey);
  if ( Hive < 0 )
  {
    LODWORD(v10) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x249,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)Hive,
      (unsigned __int64)"GetHive %u",
      v10);
LABEL_3:
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)Hive;
  }
  v6 = RegDeleteTreeW(hKey, 0LL);
  if ( v6 > 0 )
    v6 = (unsigned __int16)v6 | 0x80070000;
  LODWORD(v10) = a2;
  v7 = wil::details::in1diag3::Log_IfFailedMsg(
         retaddr,
         (void *)0x24C,
         (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
         (const char *)(unsigned int)v6,
         (__int64)"RegDeleteTreeW %u",
         v10);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( (unsigned int)(v7 + 2147024894) > 1 && v7 != -2147020584 )
      Logging::LogWriteSettingError((unsigned int)v7);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x24E,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v8);
    v9 = CommonHelper::ConvertToStateError(v8, 0x80073DBB);
    Hive = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24E,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v9);
    goto LABEL_3;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
