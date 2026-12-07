/*
 * XREFs of ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z
 *     ??$BackgroundColorValue@AEAK@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJK@Z
 *     ?StartActivity@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::SetValue(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int BackgroundColorChoices; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // ebx
  HRESULT v8; // eax
  HRESULT v9; // edi
  int v10; // eax
  __int64 v11; // rcx
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int *v16; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18[24]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"BackgroundColorSetValue");
  v17[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundColorSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundColorSetValue *)v17);
  BackgroundColorChoices = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 96LL))(
                             a2,
                             &v15);
  v5 = BackgroundColorChoices;
  if ( BackgroundColorChoices < 0 )
  {
    v6 = 1675LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)BackgroundColorChoices);
    goto LABEL_14;
  }
  v13 = 24;
  BackgroundColorChoices = AccentColors::GetBackgroundColorChoices((unsigned int *)&v13, v18);
  v5 = BackgroundColorChoices;
  if ( BackgroundColorChoices < 0 )
  {
    v6 = 1680LL;
    goto LABEL_5;
  }
  if ( v15 >= v13 )
  {
    v7 = *((_DWORD *)this + 60);
  }
  else
  {
    v7 = v18[v15];
  }
  v13 = v7;
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::BackgroundColorValue<unsigned long &>((__int64)v17, &v13);
  ppv = 0LL;
  v8 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = SystemSettings::Personalization::DesktopWallpaperHelper::SetBackgroundColor((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
    v5 = v10;
    if ( v10 >= 0 )
    {
      SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
      v13 = 1;
      v16 = (unsigned int *)&v13;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
        v11,
        &v16);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v17,
        0);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1697LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1696LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = v9;
  }
LABEL_14:
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::~BackgroundColorSetValue(v17);
  return v5;
}
