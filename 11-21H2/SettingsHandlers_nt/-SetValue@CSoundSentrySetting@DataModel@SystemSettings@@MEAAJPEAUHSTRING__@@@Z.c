/*
 * XREFs of ?SetValue@CSoundSentrySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180054760
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180051A14 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180051A14.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSoundSentrySetting::SetValue(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        HSTRING a2)
{
  __int64 v4; // r8
  unsigned __int16 **v5; // r8
  unsigned int v6; // ebx
  SystemSettings::DataModel **v7; // r15
  int ResourceStringById; // esi
  const WCHAR *StringRawBuffer; // rax
  signed __int32 v11; // [rsp+40h] [rbp-48h] BYREF
  LPCWCH lpString2[3]; // [rsp+48h] [rbp-40h] BYREF
  int v13; // [rsp+A0h] [rbp+18h] BYREF
  char v14; // [rsp+A4h] [rbp+1Ch]
  __int64 v15; // [rsp+A8h] [rbp+20h]

  LODWORD(v4) = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl,
                      &v11);
    v15 = v4;
  }
  v13 = 1;
  v14 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_1803486F0,
    0x1D4AEF0u,
    ((unsigned int)v4 >> 8) & 1,
    ((unsigned int)v4 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v13,
    1,
    3);
  v6 = 0;
  v7 = (SystemSettings::DataModel **)&off_180277860;
  do
  {
    lpString2[0] = 0LL;
    lpString2[1] = (LPCWCH)-1LL;
    lpString2[2] = (LPCWCH)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v7, (unsigned __int16 **)lpString2, v5);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, lpString2[0], -1, 0) == 2 )
      {
        if ( lpString2[0] )
          CoTaskMemFree((LPVOID)lpString2[0]);
        goto LABEL_10;
      }
    }
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
    ++v6;
    v7 += 2;
  }
  while ( v6 < 4 );
  if ( ResourceStringById < 0 )
    return (unsigned int)-2147418113;
LABEL_10:
  if ( v6 < 4 )
  {
    *((_DWORD *)this + 54) = v6;
    (*(void (__fastcall **)(SystemSettings::DataModel::CSoundSentrySetting *, SystemSettings::DataModel::CSoundSentrySetting *))(*(_QWORD *)this + 192LL))(
      this,
      this);
    return (unsigned int)ResourceStringById;
  }
  return (unsigned int)-2147418113;
}
