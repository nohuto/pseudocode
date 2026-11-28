/*
 * XREFs of ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B5A94
 * Callers:
 *     ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B4D94 (-EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?Add@?$CTSimpleArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEA_K@Z @ 0x1800B0CEC (-Add@-$CTSimpleArray@V-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microso.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800B3DFC (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsof.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1800B3EB4 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Rejuv_Taskbar@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B4EB0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Rejuv_Taskbar@@@details@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchPadController@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B4F88 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchPadController@@@det.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=187
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::PopulateTrayItems(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  int PolicyInt; // eax
  HRESULT v3; // eax
  int ValueW; // eax
  const CHAR *v5; // rdx
  bool v6; // zf
  char v7; // al
  const CHAR *v8; // rdx
  char v9; // al
  const CHAR *v10; // rdx
  char v11; // al
  unsigned int v12; // r8d
  __int64 *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  unsigned int v16; // r8d
  char v17; // al
  __int64 *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  const CHAR *v21; // rdx
  char v22; // al
  unsigned int v23; // r8d
  char *v24; // r14
  void *v25; // r8
  int v26; // eax
  void *v27; // r8
  unsigned int v28; // esi
  int v30; // eax
  unsigned int v31; // r8d
  void *v32; // r8
  int v33; // eax
  __int64 v34; // [rsp+40h] [rbp-99h] BYREF
  __int64 v35; // [rsp+48h] [rbp-91h] BYREF
  int v36[2]; // [rsp+50h] [rbp-89h] BYREF
  int v37[2]; // [rsp+58h] [rbp-81h] BYREF
  int v38; // [rsp+60h] [rbp-79h] BYREF
  char v39; // [rsp+64h] [rbp-75h]
  int v40; // [rsp+68h] [rbp-71h] BYREF
  char v41; // [rsp+6Ch] [rbp-6Dh]
  int v42; // [rsp+70h] [rbp-69h] BYREF
  char v43; // [rsp+74h] [rbp-65h]
  int v44; // [rsp+78h] [rbp-61h] BYREF
  char v45; // [rsp+7Ch] [rbp-5Dh]
  __int64 v46; // [rsp+80h] [rbp-59h] BYREF
  __int64 v47; // [rsp+88h] [rbp-51h] BYREF
  __int64 v48; // [rsp+90h] [rbp-49h] BYREF
  __int64 v49; // [rsp+98h] [rbp-41h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v54; // [rsp+C0h] [rbp-19h] BYREF
  int pvData; // [rsp+C8h] [rbp-11h] BYREF
  int v56[2]; // [rsp+D0h] [rbp-9h] BYREF
  __int64 v57; // [rsp+D8h] [rbp-1h] BYREF
  signed __int32 v58; // [rsp+E0h] [rbp+7h] BYREF
  signed __int32 v59; // [rsp+E8h] [rbp+Fh] BYREF
  signed __int32 v60; // [rsp+F0h] [rbp+17h] BYREF
  signed __int32 v61[14]; // [rsp+F8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]
  __int64 pcbData; // [rsp+148h] [rbp+6Fh] BYREF
  int v64; // [rsp+150h] [rbp+77h] BYREF
  DWORD pdwValue; // [rsp+158h] [rbp+7Fh] BYREF

  v64 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v64);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x137,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)PolicyInt);
  pdwValue = 1;
  v3 = SLGetWindowsInformationDWORD(L"WindowsInkWorkspace-Enabled", &pdwValue);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v3);
  pvData = 0;
  LODWORD(pcbData) = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsUpdate",
             L"UpdateDesiredVisibility",
             0x10u,
             0LL,
             &pvData,
             (LPDWORD)&pcbData);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x142,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)ValueW);
  LOBYTE(pcbData) = SHRestricted(REST_HIDECLOCK) != 0;
  v34 = 0x200000193LL;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v54,
    (unsigned int *)&v34,
    (unsigned int *)&v34 + 1,
    (bool *)&pcbData,
    &stru_1802B0730);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v6 = !SHWindowsPolicy(&POLID_HideSCAVolume, v5), v7 = 0, !v6) )
    v7 = 1;
  LOBYTE(pcbData) = v7;
  v34 = 0x19400000003LL;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v53,
    (unsigned int *)&v34 + 1,
    (unsigned int *)&v34,
    (bool *)&pcbData,
    (struct _GUID *)&SCAID_Volume);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v6 = !SHWindowsPolicy(POLID_HideSCANetwork, v8), v9 = 0, !v6) )
    v9 = 1;
  LOBYTE(pcbData) = v9;
  v34 = 0x19500000004LL;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v52,
    (unsigned int *)&v34 + 1,
    (unsigned int *)&v34,
    (bool *)&pcbData,
    (struct _GUID *)&SCAID_Network);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v6 = !SHWindowsPolicy(&POLID_HideSCAPower, v10), v11 = 0, !v6) )
    v11 = 1;
  LOBYTE(pcbData) = v11;
  v34 = 0x19600000005LL;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v51,
    (unsigned int *)&v34 + 1,
    (unsigned int *)&v34,
    (bool *)&pcbData,
    (struct _GUID *)&SCAID_Power);
  LOBYTE(pcbData) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v34 = 0x1A100000007LL;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v50,
    (unsigned int *)&v34 + 1,
    (unsigned int *)&v34,
    (bool *)&pcbData,
    &stru_1802B0780);
  LODWORD(v34) = 434;
  LOBYTE(pcbData) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  HIDWORD(v34) = 11;
  LODWORD(v35) = 420;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
    (__int64 *)v36,
    (unsigned int *)&v35,
    (unsigned int *)&v34 + 1,
    (bool *)&pcbData,
    &stru_1802B0760,
    (unsigned __int16 *)&word_1802B0714,
    (unsigned int *)&v34);
  v57 = 0LL;
  v12 = `wil::Feature<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetImpl'::`2'::impl & 2) == 0 )
  {
    pcbData = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetImpl'::`2'::impl,
                           &v58);
    v12 = pcbData;
  }
  v38 = 0;
  v39 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033AFF8,
    0x1E48742u,
    (v12 >> 8) & 1,
    (v12 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v38,
    1,
    3);
  LODWORD(v35) = 437;
  LOBYTE(pcbData) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v34 = 0x1B40000000DLL;
  v13 = Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
          (__int64 *)v37,
          (unsigned int *)&v34 + 1,
          (unsigned int *)&v34,
          (bool *)&pcbData,
          &stru_1802B0770,
          (unsigned __int16 *)&word_1802B0710,
          (unsigned int *)&v35);
  v14 = 0LL;
  if ( &pcbData != v13 )
  {
    v14 = *v13;
    *v13 = 0LL;
  }
  v57 = v14;
  v15 = *(_QWORD *)v37;
  if ( *(_QWORD *)v37 )
  {
    *(_QWORD *)v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  *(_QWORD *)v37 = 0LL;
  v16 = `wil::Feature<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetImpl'::`2'::impl & 2) == 0 )
  {
    pcbData = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetImpl'::`2'::impl,
                           &v59);
    v16 = pcbData;
  }
  v40 = 0;
  v41 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033AFF8,
    0x1E48742u,
    (v16 >> 8) & 1,
    (v16 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v40,
    1,
    3);
  LODWORD(v35) = 435;
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || !v64 || (v17 = 0, !pdwValue) )
    v17 = 1;
  LOBYTE(pcbData) = v17;
  v34 = 0x1B10000000CLL;
  v18 = Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
          (__int64 *)v56,
          (unsigned int *)&v34 + 1,
          (unsigned int *)&v34,
          (bool *)&pcbData,
          &stru_1802B0750,
          (unsigned __int16 *)&word_1802B070C,
          (unsigned int *)&v35);
  v19 = 0LL;
  if ( &pcbData != v18 )
  {
    v19 = *v18;
    *v18 = 0LL;
  }
  *(_QWORD *)v37 = v19;
  v20 = *(_QWORD *)v56;
  if ( *(_QWORD *)v56 )
  {
    *(_QWORD *)v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  LOBYTE(pcbData) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v35) = 10;
  LODWORD(v34) = 419;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v49,
    (unsigned int *)&v34,
    (unsigned int *)&v35,
    (bool *)&pcbData,
    &SCAID_Geolocation);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY)
    || (v6 = !SHWindowsPolicy(POLID_DisableNotificationCenter, v21), v22 = 0, !v6) )
  {
    v22 = 1;
  }
  LOBYTE(pcbData) = v22;
  LODWORD(v35) = 8;
  LODWORD(v34) = 418;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v48,
    (unsigned int *)&v34,
    (unsigned int *)&v35,
    (bool *)&pcbData,
    &stru_1802B0740);
  LOBYTE(pcbData) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v35) = 14;
  LODWORD(v34) = 423;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v47,
    (unsigned int *)&v34,
    (unsigned int *)&v35,
    (bool *)&pcbData,
    (struct _GUID *)&SCAID_WindowsUpdate);
  LOBYTE(pcbData) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v35) = 15;
  LODWORD(v34) = 424;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v46,
    (unsigned int *)&v34,
    (unsigned int *)&v35,
    (bool *)&pcbData,
    (struct _GUID *)&SCAID_Microphone);
  v23 = `wil::Feature<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetImpl'::`2'::impl & 2) == 0 )
  {
    pcbData = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_Rejuv_Taskbar>::GetImpl'::`2'::impl,
                           &v60);
    v23 = pcbData;
  }
  v42 = 0;
  v43 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033AFF8,
    0x1E48742u,
    (v23 >> 8) & 1,
    (v23 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v42,
    1,
    3);
  v24 = (char *)this + 168;
  v26 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::Add(
          (__int64)v24,
          (__int64 *)v37,
          v25);
  v28 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v26);
    if ( v46 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    if ( v47 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    if ( v48 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    if ( v49 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( *(_QWORD *)v36 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v36 + 16LL))(*(_QWORD *)v36);
    if ( v50 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    if ( v51 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    if ( v52 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    if ( v53 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    if ( v54 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    return v28;
  }
  v30 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::Add(
          (__int64)v24,
          (__int64 *)v36,
          v27);
  v28 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v30);
    if ( v46 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    if ( v47 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    if ( v48 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    if ( v49 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( *(_QWORD *)v36 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v36 + 16LL))(*(_QWORD *)v36);
    if ( v50 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    if ( v51 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    if ( v52 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    if ( v53 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    if ( v54 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    return v28;
  }
  v31 = `wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::GetImpl'::`2'::impl & 2) == 0 )
  {
    pcbData = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchPadController>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::GetImpl'::`2'::impl,
                           v61);
    v31 = pcbData;
  }
  v44 = 0;
  v45 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_1803488F8,
    0x7FD405u,
    (v31 >> 8) & 1,
    (v31 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v44,
    1,
    3);
  v33 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::Add(
          (__int64)v24,
          &v57,
          v32);
  v28 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v33);
    if ( v46 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    if ( v47 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    if ( v48 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    if ( v49 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( *(_QWORD *)v36 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v36 + 16LL))(*(_QWORD *)v36);
    if ( v50 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    if ( v51 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    if ( v52 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    if ( v53 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    if ( v54 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    return v28;
  }
  if ( v46 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
  if ( v47 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
  if ( v48 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  if ( v49 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  if ( *(_QWORD *)v36 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v36 + 16LL))(*(_QWORD *)v36);
  if ( v50 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
  if ( v51 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
  if ( v52 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  if ( v53 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  if ( v54 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
  return 0LL;
}
