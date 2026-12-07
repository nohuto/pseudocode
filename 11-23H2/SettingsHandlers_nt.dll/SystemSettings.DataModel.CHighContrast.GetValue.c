/*
 * XREFs of ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 *     ?GetPreselectedTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA?AV?$com_ptr_t@VCHighContrastTheme@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrast::GetValue(
        SystemSettings::DataModel::CHighContrast *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 v6; // rcx
  int InitResultWait; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  __int64 result; // rax
  unsigned int v11; // ebx
  const WCHAR *StringRawBuffer; // r15
  __int64 v13; // rcx
  struct SystemSettings::DataModel::CHighContrastTheme *v14; // rbx
  __int64 (__fastcall *v15)(struct SystemSettings::DataModel::CHighContrastTheme *, HSTRING *); // rdi
  int v16; // eax
  unsigned int v17; // ebx
  const unsigned __int16 *v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  __int64 *p_string; // rcx
  const unsigned __int16 *v22; // r8
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // rcx
  int v28; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v32; // [rsp+68h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait(v6);
  v9 = InitResultWait;
  if ( InitResultWait < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      851LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
    return v9;
  }
  try
  {
    if ( dword_180383FF8 != 2 )
    {
      if ( !dword_180383FF8 )
      {
        SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded((RTL_SRWLOCK *)&qword_180383F30, 0LL);
      }
      return 0LL;
    }
    v11 = -2147024809;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 1) == 2 )
    {
      SystemSettings::DataModel::CHighContrastHelper::GetPreselectedTheme(v13, &v32);
      string = 0LL;
      v14 = v32;
      v15 = *(__int64 (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *, HSTRING *))(*(_QWORD *)v32 + 48LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v16 = v15(v14, &string);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          873LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v16);
        WindowsDeleteString(string);
        string = 0LL;
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v32);
        return v17;
      }
      v18 = WindowsGetStringRawBuffer(string, 0LL);
      v19 = SystemSettings::DataModel::PropValueHelper::CreateString(v18, a3);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          874LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v19);
        WindowsDeleteString(string);
        string = 0LL;
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v32);
        return v20;
      }
      v11 = 0;
      WindowsDeleteString(string);
      string = 0LL;
      p_string = (__int64 *)&v32;
    }
    else
    {
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"PossibleValues", -1, 1) == 2 )
      {
        v23 = SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(this, 1);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            882LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
            (const char *)(unsigned int)v23);
          return v24;
        }
        v25 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>>(
                *((_QWORD *)this + 30),
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            883LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
            (const char *)(unsigned int)v25);
          return v26;
        }
        return 0;
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DD140, v22) )
      {
        return v11;
      }
      SystemSettings::DataModel::CHighContrastHelper::GetPreselectedTheme(
        v27,
        (struct SystemSettings::DataModel::CHighContrastTheme **)&string);
      if ( string )
      {
        v28 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
                string,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            6165LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
            (const char *)(unsigned int)v28,
            bIgnoreCase);
        }
      }
      else
      {
        *a3 = 0LL;
      }
      v11 = 0;
      p_string = (__int64 *)&string;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(p_string);
    return v11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x380,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v8);
  }
  return result;
}
