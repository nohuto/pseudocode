/*
 * XREFs of ??0TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@QEAA@XZ @ 0x1801BE00C
 * Callers:
 *     ??$Make@VTextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@@12@XZ @ 0x1801BC3F0 (--$Make@VTextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@$$V@Details@WRL.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18004211C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004661C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800766B0 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800990FC (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18010AB8C (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18010AD34 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801BE988 (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@Uerr.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BEC68 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@ti.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BED78 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@.c)
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ @ 0x1801C04A4 (-EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJ.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1801CB9B4 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x1801EC15C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 */

// Hidden C++ exception states: #wind=6
SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *__fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::TextInput_CopilotHardwareKeyboardChoice(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this)
{
  char **Instance; // rax
  SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *v3; // rcx
  unsigned int v4; // eax
  unsigned int v5; // esi
  volatile signed __int32 *v6; // rbx
  char v8[8]; // [rsp+20h] [rbp-60h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-58h]
  char v10[16]; // [rsp+30h] [rbp-50h] BYREF
  void **v11; // [rsp+40h] [rbp-40h] BYREF
  char v12[48]; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v13; // [rsp+78h] [rbp-8h]
  SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *v14; // [rsp+A0h] [rbp+20h] BYREF
  volatile signed __int32 *v15; // [rsp+A8h] [rbp+28h] BYREF

  v14 = this;
  SystemSettings::DataModel::CListSetting::CListSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 26);
  *(_QWORD *)this = &SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::`vftable';
  *((_BYTE *)this + 240) = 0;
  *(_OWORD *)((char *)this + 248) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 7LL;
  *((_WORD *)this + 124) = 0;
  *((_WORD *)this + 140) = 0;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  v15 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::start(
    &v15,
    v10);
  v11 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v12,
    (struct wil::details::IFailureCallback *)&v11,
    0LL,
    1);
  v13 = v15;
  if ( v15 )
    _InterlockedIncrement(v15 + 70);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>,wil::err_returncode_policy>(&v15);
  Instance = (char **)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v8);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    *Instance,
    (__int64)this + 208);
  v3 = v9;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  v4 = SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::EnsureInitialized(v3);
  v5 = v4 >> 31;
  *((_BYTE *)this + 240) = (v4 & 0x80000000) == 0;
  v6 = v13;
  v14 = (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)v13;
  if ( v13 )
    _InterlockedIncrement(v13 + 70);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v6 + 2));
  *((_BYTE *)v6 + 272) = v5;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>(&v14);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v13 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>(&v11);
  return this;
}
