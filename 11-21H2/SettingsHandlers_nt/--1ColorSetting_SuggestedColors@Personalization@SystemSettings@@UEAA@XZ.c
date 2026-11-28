/*
 * XREFs of ??1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ @ 0x1801096B4
 * Callers:
 *     ??_GColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180109FF0 (--_GColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180111BD0 (-Unregister@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Sy.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::~ColorSetting_SuggestedColors(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this)
{
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v1; // rbx
  char *v2; // rdi
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_SuggestedColors::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (char *)this + 208;
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::ColorSetting_SuggestedColors::`vftable';
  if ( !SystemSettings::Personalization::ColorSingleton::s_wasColorUpdated )
    goto LABEL_10;
  this = (SystemSettings::Personalization::ColorSetting_SuggestedColors *)qword_1803354B8;
  if ( !qword_1803354B8 )
    goto LABEL_10;
  SystemSettings::Personalization::ColorSingleton::s_wasColorUpdated = 0;
  v11 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, GUID *, SystemSettings::Personalization::ColorSetting_SuggestedColors **))(*(_QWORD *)qword_1803354B8 + 24LL))(
         qword_1803354B8,
         &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
         &v11);
  v4 = retaddr;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ColorSetting_SuggestedColors *))(*(_QWORD *)v11 + 208LL))(v11);
    v4 = retaddr;
    if ( v3 >= 0 )
      goto LABEL_8;
    v5 = 44LL;
  }
  else
  {
    v5 = 42LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v4,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
    (const char *)(unsigned int)v3);
LABEL_8:
  this = v11;
  if ( v11 )
    (*(void (__fastcall **)(SystemSettings::Personalization::ColorSetting_SuggestedColors *))(*(_QWORD *)v11 + 16LL))(v11);
LABEL_10:
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(
    this,
    v2);
  v9 = *((_QWORD *)v1 + 24);
  if ( v9 )
  {
    *((_QWORD *)v1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    v1,
    v6,
    v7,
    v8);
}
