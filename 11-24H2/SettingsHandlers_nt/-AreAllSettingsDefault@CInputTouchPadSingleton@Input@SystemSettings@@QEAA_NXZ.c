/*
 * XREFs of ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1802057FC
 * Callers:
 *     ?HandleNotification@CInputTouchpadResetAction@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x180200E90 (-HandleNotification@CInputTouchpadResetAction@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate.c)
 *     ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180203300 (-get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180044248 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NXZ @ 0x180202D9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFinger_ea_180202D9C.c)
 *     ?AreTouchpadSettingsDefault@?$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UIHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180205994 (-AreTouchpadSettingsDefault@-$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UIH.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1802059E4 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180206060 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil@@QEAA_NXZ @ 0x180206748 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@_ea_180206748.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil@@QEAA_NXZ @ 0x1802067AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@_ea_1802067AC.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAA_NXZ @ 0x180206810 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensi_ea_180206810.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::AreAllSettingsDefault(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  SystemSettings::Input::CInputTouchPadSingleton *v1; // rcx
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  wchar_t **v3; // rbx
  SystemSettings::Input::CInputTouchPadSingleton *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  if ( SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(v1)
    && (dword_1803FC304 & 1) != 0
    && (dword_1803FC304 & 0x20) != 0
    && !dword_1803FC318
    && !dword_1803FC31C
    && (dword_1803FC304 & 4) != 0
    && (dword_1803FC304 & 0x10) != 0
    && (dword_1803FC304 & 8) != 0
    && (dword_1803FC304 & 0x100) != 0
    && (dword_1803FC304 & 0x80u) != 0
    && (dword_1803FC304 & 0x200) == 0
    && dword_1803FC308 == 2
    && dword_1803FC30C == 10
    && dword_1803FC310 == 50
    && (dword_1803FC304 & 2) != 0
    && dword_1803FC314 == 50
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadAutoPanning>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadAutoPanning>::GetImpl'::`2'::impl)
     || (dword_1803FC324 & 4) != 0)
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadBoostedPans>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadBoostedPans>::GetImpl'::`2'::impl)
     || (dword_1803FC324 & 8) != 0)
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::GetImpl'::`2'::impl)
     || dword_1803FC328 == 50 && dword_1803FC32C == 50)
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl)
     || !dword_1803FC330)
    && (unsigned __int8)winrt::impl::consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings<winrt::Windows::Internal::Devices::Input::IHapticFeedbackSettings>::AreTouchpadSettingsDefault(stru_1803FC2D8.Data4) )
  {
    SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(v2);
    v3 = (wchar_t **)&unk_180316DE0;
    while ( 1 )
    {
      LODWORD(v5) = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD, SystemSettings::Input::CInputTouchPadSingleton **))(**(_QWORD **)&stru_1803FC2D8.Data1
                                                                                                + 40LL))(
        *(_QWORD *)&stru_1803FC2D8.Data1,
        *(unsigned int *)v3,
        &v5);
      if ( (_DWORD)v5 != *((_DWORD *)v3 + 4) )
        break;
      v3 += 3;
      if ( v3 == &off_180317020 )
        return 1;
    }
  }
  return 0;
}
