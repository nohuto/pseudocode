/*
 * XREFs of ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18010F880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800235F0 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F81D8 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9728 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801012F0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180108C58 (--$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x18010A1B8 (-CalculateColorLuminosity@@YANK@Z.c)
 *     ?CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18010AF18 (-CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18014B7E4 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::SetProperty(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v7; // esi
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // ebx
  unsigned int v17; // r14d
  unsigned int v18; // r8d
  int ColorFromPreference; // eax
  double v20; // xmm6_8
  double v21; // xmm0_8
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  __int64 v24; // rcx
  const WCHAR *v25; // rax
  unsigned int v26; // r8d
  const WCHAR *v27; // rax
  int v28; // eax
  float *v29; // [rsp+28h] [rbp-E0h]
  __int64 v30; // [rsp+38h] [rbp-D0h] BYREF
  float v31[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+48h] [rbp-C0h] BYREF
  float v33[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v34[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = 2;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"SelectedColor", -1, 0) == 2 )
  {
    v30 = 0LL;
    QueryInterface = a3->lpVtbl->QueryInterface;
    v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v30);
    v10 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
            a3,
            &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
            v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v10);
      v12 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return v11;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v30 + 96LL))(v30, (char *)this + 252);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v14);
      v15 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      return v11;
    }
    v16 = *((_DWORD *)this + 64);
    v17 = *((_DWORD *)this + 63);
    AccentColorUtils::RGBtoHSL((AccentColorUtils *)v17, (unsigned int)&v32, v33, v31, v29);
    if ( v31[0] < 0.24 || v31[0] > 0.76 )
    {
      *((_DWORD *)this + 64) = 1;
      v7 = 1;
    }
    else
    {
      v32 = 0LL;
      GetUserColorPreference(&v32, 0LL);
      ColorFromPreference = GetColorFromPreference(&v32, 210LL, 0LL, 1LL);
      v20 = CalculateColorLuminosity(ColorFromPreference);
      v21 = CalculateColorLuminosity(v17);
      if ( (fmax(v20, v21) + 0.05) / (fmin(v20, v21) + 0.05) >= 3.0 )
      {
        *((_DWORD *)this + 64) = 0;
        v7 = 0;
      }
      else
      {
        *((_DWORD *)this + 64) = 2;
      }
    }
    if ( v16 != v7 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ShowCustomColorError", v18);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CustomColorErrorDescription", v22);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CurrentCustomColor", v18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CurrentCustomColorB3", v23);
    v24 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
  }
  else
  {
    v25 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v25, -1, L"MoreOptionsClicked", -1, 0) == 2 )
    {
      *((_BYTE *)this + 248) = *((_BYTE *)this + 248) == 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ShowAdvancedColorOptions", v26);
    }
    else
    {
      v27 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v27, -1, L"TriggerCancel", -1, 0) == 2 )
      {
        PersonalizeSettingsTelemetry::CustomColorPickerActivity::Start<>((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v34);
        PersonalizeSettingsTelemetry::CustomColorPickerActivity::CustomColorSelectionCancelled((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v34);
        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v34,
          0);
        v34[0] = &PersonalizeSettingsTelemetry::CustomColorPickerActivity::`vftable';
        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v34);
        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v34);
      }
      else
      {
        v28 = SystemSettings::DataModel::CSettingBase::SetProperty(this, a2, a3);
        v11 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2CB,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v28);
          return v11;
        }
      }
    }
  }
  return 0LL;
}
