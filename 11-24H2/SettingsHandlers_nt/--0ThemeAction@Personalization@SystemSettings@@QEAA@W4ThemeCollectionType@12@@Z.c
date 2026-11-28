/*
 * XREFs of ??0ThemeAction@Personalization@SystemSettings@@QEAA@W4ThemeCollectionType@12@@Z @ 0x1801D9834
 * Callers:
 *     ??$Make@VThemeAction@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeAction@Personalization@SystemSettings@@@12@XZ @ 0x1801D9520 (--$Make@VThemeAction@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VT.c)
 *     ??$Make@VThemeAction_CapAtSix@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeAction_CapAtSix@Personalization@SystemSettings@@@12@XZ @ 0x1801D95AC (--$Make@VThemeAction_CapAtSix@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@VThemeAction_NoCap@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeAction_NoCap@Personalization@SystemSettings@@@12@XZ @ 0x1801D969C (--$Make@VThemeAction_NoCap@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180042740 (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Register@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180042F30 (-Register@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemS.c)
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004661C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ?RequestCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJW4ThemeCollectionType@23@@Z @ 0x180054338 (-RequestCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJW4ThemeCollectionType@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180075BE0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeAction::ThemeAction(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)a1);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)(a1 + 216));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)(a1 + 248));
  *(_QWORD *)a1 = &SystemSettings::Personalization::ThemeAction::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)(a1 + 216) = &SystemSettings::Personalization::ThemeAction_CapAtSix::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::CCallback'};
  *(_QWORD *)(a1 + 248) = &SystemSettings::Personalization::ThemeAction_NoCap::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  *(_WORD *)(a1 + 280) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Register(
    v4,
    a1 + 216);
  v6 = SystemSettings::Personalization::ThemeHelper::RequestCollection(v5, a2);
  v7 = retaddr;
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      55LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
      (const char *)(unsigned int)v6);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    (__int64)v7,
    a1 + 248);
  return a1;
}
