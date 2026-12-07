/*
 * XREFs of ?Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenUserClickedAddWidgetWithLaunchId@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?LockScreenUserClickedAddWidget@PersonalizeSettingsTelemetry@@SAXXZ
 *     ?MintPickerLaunchId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@@Z
 *     ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Invoke(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        __int64 a2)
{
  const WCHAR *v4; // rax
  _BYTE v6[8]; // [rsp+20h] [rbp-60h] BYREF
  const WCHAR *v7; // [rsp+28h] [rbp-58h] BYREF
  _OWORD v8[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+50h] [rbp-30h] BYREF
  __int128 v10; // [rsp+60h] [rbp-20h]

  PersonalizeSettingsTelemetry::LockScreenUserClickedAddWidget();
  v9 = 0LL;
  *(_QWORD *)&v10 = 0LL;
  *((_QWORD *)&v10 + 1) = 7LL;
  LOWORD(v9) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::GetImpl'::`2'::impl)
    && (int)SystemSettings::Personalization::LockScreenHelper::MintPickerLaunchId(&v9) >= 0
    && (_QWORD)v10 )
  {
    v4 = (const WCHAR *)&v9;
    if ( *((_QWORD *)&v10 + 1) > 7uLL )
    {
      v4 = (const WCHAR *)v9;
    }
    v7 = v4;
    PersonalizeSettingsTelemetry::LockScreenUserClickedAddWidgetWithLaunchId<unsigned short const *>(&v7);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::GetImpl'::`2'::impl)
    && (_QWORD)v10 )
  {
    v8[0] = v9;
    v8[1] = v10;
    *(_QWORD *)&v10 = 0LL;
    *((_QWORD *)&v10 + 1) = 7LL;
    LOWORD(v9) = 0;
    SystemSettings::Personalization::LockScreenWidgetPicker::Open((__int64)this, v6, a2, (void **)v8);
  }
  else
  {
    SystemSettings::Personalization::LockScreenWidgetPicker::Open((__int64)this, v6, a2);
  }
  std::wstring::_Tidy_deallocate((void **)&v9);
  return 0LL;
}
