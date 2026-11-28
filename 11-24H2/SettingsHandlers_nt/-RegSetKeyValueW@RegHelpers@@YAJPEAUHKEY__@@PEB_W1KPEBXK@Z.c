/*
 * XREFs of ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z @ 0x180295284
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter @ 0x1802957E4 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x180295910 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapWriter @ 0x1802959E0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCapWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x180295B40 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockWriter @ 0x180295C90 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableShiftLockWriter.c)
 * Callees:
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180057AB8 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ??4?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801330C0 (--4-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKE.c)
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x1802948E8 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
LSTATUS __fastcall RegHelpers::RegSetKeyValueW(
        HKEY hKey,
        HKEY a2,
        const wchar_t *a3,
        const wchar_t *a4,
        LPCVOID lpData)
{
  __int64 *HKUForCurrentOnlyUser; // rax
  LSTATUS v9; // ebx
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  PVOID v11[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( !RtlIsMultiUsersInSessionSku() )
    return RegSetKeyValueW(hKey, 0LL, (LPCWSTR)a3, 4u, lpData, 4u);
  v10 = 0LL;
  if ( hKey != HKEY_CURRENT_USER
    || (HKUForCurrentOnlyUser = (__int64 *)UserHelpers::GetHKUForCurrentOnlyUser(v11),
        wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>>::operator=(
          (__int64 *)&v10,
          HKUForCurrentOnlyUser),
        Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v11),
        (_QWORD)v10)
    && (hKey = *(HKEY *)v10) != 0LL )
  {
    v9 = RegSetKeyValueW(hKey, 0LL, (LPCWSTR)a3, 4u, lpData, 4u);
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)&v10);
    return v9;
  }
  else
  {
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)&v10);
    return 2;
  }
}
