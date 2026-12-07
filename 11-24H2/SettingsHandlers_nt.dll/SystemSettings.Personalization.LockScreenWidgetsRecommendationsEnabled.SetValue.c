/*
 * XREFs of ?SetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?GetOrCreateCurationChangeId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAU_GUID@@@Z
 *     ?LockScreenWidgetsReloadList@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?WriteWidgetSettingsUpgradeBaseline@LockScreenHelper@Personalization@SystemSettings@@SAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::SetValue(
        SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *this,
        unsigned __int8 a2)
{
  int v3; // eax
  unsigned __int32 v4; // eax
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rbx
  unsigned int pvData; // [rsp+30h] [rbp-28h] BYREF
  GUID pguid; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  pvData = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl) )
  {
    pguid = 0LL;
    v3 = SystemSettings::Personalization::LockScreenHelper::GetOrCreateCurationChangeId(&pguid);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3921LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  v4 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         L"LockScreenWidgetsSystemCurationEnabled",
         4u,
         &pvData,
         4u);
  if ( v4 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             3925LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
             (const char *)v4);
  }
  *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 237) = a2;
  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  winrt::hstring::hstring((winrt::hstring *)&pguid, &LocaleName);
  SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsReloadList(
    Instance,
    (winrt::impl **)&pguid);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&pguid);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl) )
  {
    SystemSettings::Personalization::LockScreenHelper::WriteWidgetSettingsUpgradeBaseline();
  }
  return 0LL;
}
