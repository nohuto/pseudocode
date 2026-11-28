/*
 * XREFs of ?GetValue@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180053020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180051AEC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180051AEC.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::GetValue(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this)
{
  HRESULT v2; // eax
  int v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // r8d
  const char *v7; // r9
  char v8; // bl
  __int64 v9; // rcx
  char result; // al
  int v11; // [rsp+20h] [rbp-88h]
  _BYTE v12[8]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v13; // [rsp+48h] [rbp-60h] BYREF
  int v14; // [rsp+50h] [rbp-58h] BYREF
  char v15; // [rsp+54h] [rbp-54h]
  __int64 v16; // [rsp+58h] [rbp-50h] BYREF
  __int64 v17; // [rsp+60h] [rbp-48h]
  signed __int32 v18; // [rsp+68h] [rbp-40h] BYREF
  HSTRING v19; // [rsp+70h] [rbp-38h] BYREF
  HSTRING_HEADER v20; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v13 = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.UI.ViewManagement.UISettings", 0x24u, &v20, &v19);
  if ( v2 < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  try
  {
    v13 = 0LL;
    v3 = RoActivateInstance(v19, &v16);
    if ( v3 >= 0 )
    {
      if ( *(_QWORD *)&GUID_5349d588_0cb5_5f05_bd34_706b3231f0bd.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
        && *(_QWORD *)GUID_5349d588_0cb5_5f05_bd34_706b3231f0bd.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
      {
        v4 = v16;
        v13 = v16;
LABEL_9:
        if ( v3 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1259LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
            (const char *)(unsigned int)v3,
            v11);
        v12[0] = 0;
        v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 48LL))(v4, v12);
        if ( v5 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1262LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
            (const char *)(unsigned int)v5,
            v11);
        v6 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::GetImpl'::`2'::impl;
        if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::GetImpl'::`2'::impl & 2) == 0 )
        {
          v17 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::GetCachedFeatureEnabledState(
                             &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::GetImpl'::`2'::impl,
                             &v18);
          v6 = v17;
        }
        v14 = 0;
        v15 = 3;
        wil::details::ReportUsageToService(
          (__int64)&unk_1803486C0,
          0x1D4AE63u,
          (v6 >> 8) & 1,
          (v6 >> 9) & 1,
          (const struct FEATURE_LOGGED_TRAITS *)&v14,
          1,
          3);
        *((_BYTE *)this + 232) = v12[0] == 0;
        v8 = *((_BYTE *)this + 232);
        v9 = v13;
        if ( v13 )
        {
          v13 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        return v8;
      }
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v16)(
             v16,
             &GUID_5349d588_0cb5_5f05_bd34_706b3231f0bd,
             &v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v4 = v13;
    goto LABEL_9;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4FD,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v7);
    return 1;
  }
  return result;
}
