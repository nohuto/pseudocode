/*
 * XREFs of ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1DeleteThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1ShareThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ?DeleteTheme@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z
 *     ?GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z
 *     ?SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z
 *     ?ShareTheme@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z
 *     ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ThemeAction::SetProperty(
        SystemSettings::Personalization::ThemeAction *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  SystemSettings::Personalization::ThemeHelper *v14; // rcx
  int v15; // eax
  SystemSettings::Personalization::ThemeHelper *v16; // rcx
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  int v19; // eax
  SystemSettings::Personalization::ThemeHelper *v20; // rcx
  int v21; // eax
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+40h] [rbp-C0h]
  unsigned int v26; // [rsp+44h] [rbp-BCh]
  bool v27; // [rsp+48h] [rbp-B8h]
  bool v28; // [rsp+49h] [rbp-B7h]
  __int64 v29[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v30[40]; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v31[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  volatile signed __int32 *v32[40]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+358h]

  v29[0] = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v29);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v24 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v29[0] + 88LL))(v29[0], &v23);
    v8 = v9;
    if ( v9 < 0 )
    {
      v11 = 72LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)v9);
LABEL_6:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v24);
      goto LABEL_23;
    }
    SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
      v10,
      v23,
      (struct SystemSettings::Personalization::TelemetryDetails *)&v24);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3918, v12) )
    {
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v30,
        (__int64)"SetCurrentThemeActivity");
      v30[0] = (volatile signed __int32 *)&ThemeSettingsTelemetry::SetCurrentThemeActivity::`vftable';
      ThemeSettingsTelemetry::SetCurrentThemeActivity::StartActivity((ThemeSettingsTelemetry::SetCurrentThemeActivity *)v30);
      ThemeSettingsTelemetry::SetCurrentThemeActivity::SetTheme(
        (ThemeSettingsTelemetry::SetCurrentThemeActivity *)v30,
        v24,
        v25,
        v26,
        v27,
        v28);
      v15 = SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(v14, v23);
      v8 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          80LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v15);
        ThemeSettingsTelemetry::SetCurrentThemeActivity::~SetCurrentThemeActivity(v30);
        goto LABEL_6;
      }
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v30,
        0);
      ThemeSettingsTelemetry::SetCurrentThemeActivity::~SetCurrentThemeActivity(v30);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302100, v13) )
    {
      v9 = SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags(
             v16,
             v23,
             (bool *)this + 280,
             (bool *)this + 281);
      v8 = v9;
      if ( v9 < 0 )
      {
        v11 = 86LL;
        goto LABEL_5;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Delete", v17) )
    {
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v31,
        (__int64)"DeleteThemeActivity");
      v31[0] = (volatile signed __int32 *)&ThemeSettingsTelemetry::DeleteThemeActivity::`vftable';
      ThemeSettingsTelemetry::DeleteThemeActivity::StartActivity((ThemeSettingsTelemetry::DeleteThemeActivity *)v31);
      ThemeSettingsTelemetry::DeleteThemeActivity::DeleteTheme(
        (ThemeSettingsTelemetry::DeleteThemeActivity *)v31,
        v24,
        v25,
        v26,
        v27,
        v28);
      v19 = SystemSettings::Personalization::ThemeHelper::DeleteTheme(
              (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
              v23);
      v8 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          93LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v19);
        ThemeSettingsTelemetry::DeleteThemeActivity::~DeleteThemeActivity(v31);
        goto LABEL_6;
      }
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v31,
        0);
      ThemeSettingsTelemetry::DeleteThemeActivity::~DeleteThemeActivity(v31);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302128, v18) )
    {
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v32,
        (__int64)"ShareThemeActivity");
      v32[0] = (volatile signed __int32 *)&ThemeSettingsTelemetry::ShareThemeActivity::`vftable';
      ThemeSettingsTelemetry::ShareThemeActivity::StartActivity((ThemeSettingsTelemetry::ShareThemeActivity *)v32);
      ThemeSettingsTelemetry::ShareThemeActivity::ShareTheme(
        (ThemeSettingsTelemetry::ShareThemeActivity *)v32,
        v24,
        v25,
        v26,
        v27,
        v28);
      v21 = SystemSettings::Personalization::ThemeHelper::ShareTheme(v20);
      v8 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          102LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v21);
        ThemeSettingsTelemetry::ShareThemeActivity::~ShareThemeActivity(v32);
        goto LABEL_6;
      }
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v32,
        0);
      ThemeSettingsTelemetry::ShareThemeActivity::~ShareThemeActivity(v32);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v24);
    v8 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    67LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
    (const char *)(unsigned int)v7);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
  return v8;
}
