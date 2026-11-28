/*
 * XREFs of ??0TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@QEAA@XZ @ 0x180160AC4
 * Callers:
 *     ??$Make@VTextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@@12@XZ @ 0x18015E8E8 (--$Make@VTextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@$$V@Details@WRL.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800273BC (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180033C04 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800B06F8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1801544D8 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x180154F18 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801614FC (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@Uerr.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180161704 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@ti.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180161814 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@.c)
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ @ 0x180163568 (-EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJ.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18016F9B8 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x180191D5C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 */

// Hidden C++ exception states: #wind=6
SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *__fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::TextInput_CopilotHardwareKeyboardChoice(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this)
{
  char **Instance; // rax
  bool v3; // si
  volatile signed __int32 *v4; // rbx
  char v6[8]; // [rsp+20h] [rbp-60h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-58h]
  char v8[16]; // [rsp+30h] [rbp-50h] BYREF
  void **v9; // [rsp+40h] [rbp-40h] BYREF
  char v10[40]; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v11; // [rsp+70h] [rbp-10h]
  SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *v12; // [rsp+A0h] [rbp+20h] BYREF
  volatile signed __int32 *v13; // [rsp+A8h] [rbp+28h] BYREF

  v12 = this;
  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::`vftable';
  *((_BYTE *)this + 240) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 7LL;
  *((_WORD *)this + 124) = 0;
  *((_WORD *)this + 140) = 0;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  v13 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::start(
    &v13,
    v8);
  v9 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v10,
    (struct wil::details::IFailureCallback *)&v9,
    0LL,
    1);
  v11 = v13;
  if ( v13 )
    _InterlockedIncrement(v13 + 68);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>,wil::err_returncode_policy>(&v13);
  Instance = (char **)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v6);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    *Instance,
    (__int64)this + 208);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  v3 = (int)SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::EnsureInitialized(this) >= 0;
  *((_BYTE *)this + 240) = v3;
  v4 = v11;
  v12 = (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)v11;
  if ( v11 )
    _InterlockedIncrement(v11 + 68);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v4 + 2));
  *((_BYTE *)v4 + 264) = !v3;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>(&v12);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v11 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>(&v9);
  return this;
}
