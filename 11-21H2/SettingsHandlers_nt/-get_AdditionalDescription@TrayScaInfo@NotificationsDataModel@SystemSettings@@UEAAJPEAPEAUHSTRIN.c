/*
 * XREFs of ?get_AdditionalDescription@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B7020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001B0E0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Rejuv_Taskbar@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B4EB0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Rejuv_Taskbar@@@details@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::get_AdditionalDescription(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        HSTRING *a2)
{
  unsigned int v4; // r8d
  HMODULE Library; // rax
  const char *v6; // r9
  HMODULE v7; // rbx
  unsigned int v9; // edi
  __int64 v10; // rdx
  HRESULT String; // eax
  int v12; // [rsp+40h] [rbp-258h] BYREF
  char v13; // [rsp+44h] [rbp-254h]
  __int64 v14; // [rsp+48h] [rbp-250h]
  signed __int32 v15[4]; // [rsp+50h] [rbp-248h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v4 = `wil::Feature<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v14 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetImpl'::`2'::impl,
                       v15);
    v4 = v14;
  }
  v12 = 0;
  v13 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033AFF8,
    0x1E48742u,
    (v4 >> 8) & 1,
    (v4 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v12,
    1,
    3);
  if ( !*((_DWORD *)this + 20) )
    return 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
  v7 = Library;
  if ( !Library )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x7A,
             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
             v6);
  if ( LoadStringW(Library, *((_DWORD *)this + 20), Buffer, 260) )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( Buffer[v10] );
    String = WindowsCreateString(Buffer, v10, a2);
    v9 = String;
    if ( String < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)String);
    FreeLibrary(v7);
  }
  else
  {
    v9 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)0x8000FFFFLL);
    FreeLibrary(v7);
  }
  return v9;
}
