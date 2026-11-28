/*
 * XREFs of ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18017A694
 * Callers:
 *     ?GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18017A340 (-GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18017A440 (-Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Recovery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F6E14 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Recovery@@.c)
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x1801F1574 (-IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CStartupSetting::_Initialize(
        SystemSettings::DataModel::CStartupSetting *this)
{
  int ResourceStringById; // esi
  void *v3; // rcx
  const CHAR *v4; // rdx
  unsigned int v5; // r8d
  unsigned __int16 **v6; // r8
  void *v7; // rbx
  unsigned __int64 v8; // r8
  _LUID Luid; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]
  signed __int32 v15; // [rsp+68h] [rbp-8h] BYREF

  ResourceStringById = 0;
  if ( !*((_BYTE *)this + 216)
    && !GetSystemMetrics(4096)
    && LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid)
    && IsTokenPrivilegeAllowed(v3, Luid)
    && !SHWindowsPolicy(POLID_NoClose, v4) )
  {
    v5 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetImpl'::`2'::impl,
                         &v15);
      v5 = v11;
    }
    Luid.LowPart = 1;
    LOBYTE(Luid.HighPart) = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_18033B0D8,
      0x1DC0D68u,
      (v5 >> 8) & 1,
      (v5 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&Luid,
      1,
      3);
    pv = 0LL;
    v13 = -1LL;
    v14 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Startup_AdvancedStartup_ActionDescription",
                           (unsigned __int16 **)&pv,
                           v6);
    v7 = pv;
    if ( ResourceStringById >= 0 )
    {
      v8 = v13;
      if ( v13 == -1 )
      {
        if ( pv )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( *((_WORD *)pv + v8) );
        }
        else
        {
          v8 = 0LL;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (_QWORD *)this + 28,
        (__int64)pv,
        v8);
      *((_BYTE *)this + 216) = 1;
    }
    if ( v7 )
      CoTaskMemFree(v7);
  }
  return (unsigned int)ResourceStringById;
}
