/*
 * XREFs of ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800693E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180066F50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180066F50.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180068ED0 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180069D68 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x18006ACE0 (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x18006AFAC (-_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable *a3)
{
  int SureThemeLoaded; // ebx
  unsigned int v7; // r8d
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v9; // rax
  const WCHAR *StringRawBuffer; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING *); // rdi
  const unsigned __int16 *v13; // rax
  SystemSettings::DataModel::CHighContrastHelper *v14; // rcx
  IMalloc *v15; // rax
  unsigned int v16; // ebx
  const unsigned __int16 *v17; // rax
  __int64 v18; // rcx
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  char *v21; // [rsp+48h] [rbp-8h] BYREF
  HSTRING stringa; // [rsp+88h] [rbp+38h] BYREF

  SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(this);
  if ( SureThemeLoaded >= 0 )
  {
    if ( CompareStringOrdinal(*((LPCWCH *)this + 32), -1, L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6", -1, 1) == 2 )
    {
      v7 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
        v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                          &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                          (signed __int32 *)&v21);
      LODWORD(stringa) = 0;
      BYTE4(stringa) = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_180348710,
        0x1D4AEA4u,
        (v7 >> 8) & 1,
        (v7 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&stringa,
        1,
        3);
      return (unsigned int)SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
                             (RTL_SRWLOCK *)&off_180333650,
                             (__int64)this,
                             3);
    }
    else
    {
      v20 = 0LL;
      QueryInterface = a3->lpVtbl->QueryInterface;
      v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v20);
      SureThemeLoaded = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
                          a3,
                          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                          v9);
      if ( SureThemeLoaded >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) == 2 )
        {
          stringa = 0LL;
          v11 = v20;
          v12 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 152LL);
          WindowsDeleteString(0LL);
          stringa = 0LL;
          SureThemeLoaded = v12(v11, &stringa);
          if ( SureThemeLoaded >= 0 )
          {
            v13 = (const unsigned __int16 *)WindowsGetStringRawBuffer(stringa, 0LL);
            SureThemeLoaded = SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(v14, v13);
            if ( SureThemeLoaded >= 0 )
            {
              AcquireSRWLockExclusive((PSRWLOCK)this + 44);
              v21 = (char *)this + 352;
              CoTaskMemFree(*((LPVOID *)this + 34));
              v15 = (IMalloc *)WindowsGetStringRawBuffer(stringa, 0LL);
              SureThemeLoaded = CoAllocString(v15, (unsigned __int16 **)this + 34);
              if ( this != (SystemSettings::DataModel::CHighContrastTheme *)-352LL )
                ReleaseSRWLockExclusive((PSRWLOCK)this + 44);
            }
          }
          WindowsDeleteString(stringa);
        }
        else
        {
          SureThemeLoaded = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 96LL))(v20, &stringa);
          if ( SureThemeLoaded >= 0 )
          {
            v16 = (unsigned int)stringa;
            v17 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
            SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_SetHCColor(this, v17, v16);
          }
        }
      }
      v18 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
  }
  return (unsigned int)SureThemeLoaded;
}
