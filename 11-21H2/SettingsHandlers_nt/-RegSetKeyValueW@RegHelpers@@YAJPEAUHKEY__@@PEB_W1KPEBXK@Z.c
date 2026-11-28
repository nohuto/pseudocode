/*
 * XREFs of ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z @ 0x18021C26C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter @ 0x18021C7B4 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x18021C950 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapWriter @ 0x18021CA40 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCapWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x18021CC20 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockWriter @ 0x18021CDE0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableShiftLockWriter.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x18021B2E0 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
LSTATUS __fastcall RegHelpers::RegSetKeyValueW(
        HKEY hKey,
        HKEY a2,
        const wchar_t *a3,
        const wchar_t *a4,
        LPCVOID lpData)
{
  HKEY **HKUForCurrentOnlyUser; // rax
  HKEY *v8; // rdi
  HKEY *v9; // rcx
  HKEY *v10; // rbx
  LSTATUS v12; // ebx
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v15[3]; // [rsp+50h] [rbp-18h] BYREF

  if ( !RtlIsMultiUsersInSessionSku() )
    return RegSetKeyValueW(hKey, 0LL, (LPCWSTR)a3, 4u, lpData, 4u);
  v13 = 0LL;
  if ( hKey != HKEY_CURRENT_USER )
    goto LABEL_9;
  HKUForCurrentOnlyUser = (HKEY **)UserHelpers::GetHKUForCurrentOnlyUser(v15);
  v8 = 0LL;
  if ( &v13 == (__int128 *)HKUForCurrentOnlyUser )
  {
    v10 = (HKEY *)v13;
  }
  else
  {
    v8 = *HKUForCurrentOnlyUser;
    v9 = HKUForCurrentOnlyUser[1];
    *HKUForCurrentOnlyUser = 0LL;
    HKUForCurrentOnlyUser[1] = 0LL;
    v14[0] = 0LL;
    v10 = v8;
    *(_QWORD *)&v13 = v8;
    v14[1] = 0LL;
    *((_QWORD *)&v13 + 1) = v9;
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v14);
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v15);
  if ( v8 && (hKey = *v10) != 0LL )
  {
LABEL_9:
    v12 = RegSetKeyValueW(hKey, 0LL, (LPCWSTR)a3, 4u, lpData, 4u);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v13);
    return v12;
  }
  else
  {
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v13);
    return 2;
  }
}
