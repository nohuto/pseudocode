/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180049510
 * Callers:
 *     ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18003A720 (-HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingN.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180034BE8 (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x180049624 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x1800818B8 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 */

void SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers()
{
  char v0; // di
  char v1; // al
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  char v5; // si
  SystemSettings::Accessibility::BrailleDriverSettings **BrailleDriverSettings; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v0 = 0;
  EnterCriticalSection(&stru_18033B6F0);
  v1 = HIBYTE(word_18033B6E8);
  v2 = (int)dword_18033B760;
  if ( (int)dword_18033B760 < 0 )
    v1 = 1;
  HIBYTE(word_18033B6E8) = v1;
  LeaveCriticalSection(&stru_18033B6F0);
  if ( v2 < 0 )
    goto LABEL_8;
  v4 = qword_18033B778;
  if ( qword_18033B778 )
  {
    _InterlockedAdd((volatile signed __int32 *)(qword_18033B778 + 8), 1u);
    v4 = qword_18033B778;
  }
  v0 = 1;
  v7[0] = qword_18033B770;
  v7[1] = v4;
  if ( SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
    v5 = 1;
  else
LABEL_8:
    v5 = 0;
  if ( (v0 & 1) != 0 )
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v7);
  if ( v5 )
  {
    BrailleDriverSettings = (SystemSettings::Accessibility::BrailleDriverSettings **)SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(
                                                                                       v3,
                                                                                       v8);
    SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(*BrailleDriverSettings);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v8);
  }
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147483638 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC62,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v2);
}
