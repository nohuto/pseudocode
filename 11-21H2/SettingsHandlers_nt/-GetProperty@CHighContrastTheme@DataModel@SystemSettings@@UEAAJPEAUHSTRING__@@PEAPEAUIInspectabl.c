/*
 * XREFs of ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800675C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z @ 0x180066E50 (-CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAP.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180066F50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180066F50.c)
 *     ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18006A0A4 (-_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x18006A2D8 (-_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z.c)
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18006A468 (-_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18006A5B8 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x18006ACE0 (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::GetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // r14
  unsigned int v6; // r8d
  const WCHAR *v7; // rcx
  int PVStatics; // edi
  bool IsCustomTheme; // bl
  __int64 v10; // rdx
  bool IsModified; // bl
  __int64 v12; // rdx
  bool CanApply; // bl
  __int64 v14; // rdx
  unsigned int v15; // r8d
  bool v16; // bl
  __int64 v17; // rdx
  unsigned int v18; // r8d
  bool v19; // bl
  __int64 v20; // rdx
  RTL_SRWLOCK *v21; // rbx
  RTL_SRWLOCK *v22; // rbx
  RTL_SRWLOCK *v23; // rbx
  SystemSettings::DataModel::CHighContrastTheme *v24; // rcx
  int HCColorIndex; // eax
  unsigned int v26; // ebx
  signed __int32 v28[4]; // [rsp+40h] [rbp-10h] BYREF
  RTL_SRWLOCK *v29; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+58h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) == 2 )
  {
    v7 = (const WCHAR *)*((_QWORD *)this + 33);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v7, a3, v6);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastId", -1, 1) == 2 )
  {
    v7 = (const WCHAR *)*((_QWORD *)this + 32);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v7, a3, v6);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsCustomTheme", -1, 1) == 2 )
  {
    IsCustomTheme = SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(this);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (v10 = *(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics,
          LOBYTE(v10) = IsCustomTheme,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v10,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsModified", -1, 1) == 2 )
  {
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (v12 = *(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics,
          LOBYTE(v12) = IsModified,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v12,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanApply", -1, 1) == 2 )
  {
    CanApply = SystemSettings::DataModel::CHighContrastTheme::_CanApply(this);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (v14 = *(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics,
          LOBYTE(v14) = CanApply,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v14,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanEdit", -1, 1) == 2 )
  {
    v15 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v30 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                         v28);
      v15 = v30;
    }
    LODWORD(v29) = 0;
    BYTE4(v29) = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348710,
      0x1D4AEA4u,
      (v15 >> 8) & 1,
      (v15 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v29,
      1,
      3);
    v16 = *((_DWORD *)this + 62) != 0;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v17) = v16,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v17,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanDelete", -1, 1) == 2 )
  {
    v18 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v30 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                         v28);
      v18 = v30;
    }
    LODWORD(v29) = 0;
    BYTE4(v29) = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348710,
      0x1D4AEA4u,
      (v18 >> 8) & 1,
      (v18 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v29,
      1,
      3);
    v19 = SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(this);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (v20 = *(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics,
          LOBYTE(v20) = v19,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v20,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"ApplyAction", -1, 1) == 2 )
  {
    v29 = 0LL;
    PVStatics = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(*((IMalloc **)this + 32), 0, &v29);
    v21 = v29;
    if ( PVStatics >= 0 )
      PVStatics = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct IInspectable **))v29->Ptr)(
                    v29,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a3);
    if ( v21 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v21->Ptr + 2))(v21);
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"CancelAction", -1, 1) == 2 )
  {
    v29 = 0LL;
    PVStatics = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(*((IMalloc **)this + 32), 1, &v29);
    v22 = v29;
    if ( PVStatics >= 0 )
      PVStatics = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct IInspectable **))v29->Ptr)(
                    v29,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a3);
    if ( v22 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v22->Ptr + 2))(v22);
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"DeleteAction", -1, 1) == 2 )
  {
    v29 = 0LL;
    PVStatics = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(*((IMalloc **)this + 32), 2, &v29);
    v23 = v29;
    if ( PVStatics >= 0 )
      PVStatics = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct IInspectable **))v29->Ptr)(
                    v29,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a3);
    if ( v23 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v23->Ptr + 2))(v23);
  }
  else
  {
    PVStatics = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(this);
    if ( PVStatics >= 0 )
    {
      HCColorIndex = SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
                       v24,
                       (const unsigned __int16 *)StringRawBuffer);
      if ( HCColorIndex < 0 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        v26 = *((_DWORD *)this + 2 * HCColorIndex + 70);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v26,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
      }
    }
  }
  return (unsigned int)PVStatics;
}
