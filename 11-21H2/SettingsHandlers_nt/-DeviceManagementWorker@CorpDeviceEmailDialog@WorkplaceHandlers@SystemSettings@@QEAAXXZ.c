/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18016379C
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180169CE0 (-s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CAL.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800AB694 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18016199C (--$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180161A3C (--$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180161ADC (--$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180161B7C (--$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180161C1C (--$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180161CBC (--$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x180161D5C (--$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z.c)
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18016203C (--$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801651B0 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180165D78 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_20H2_Narratorbug@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180166904 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Hub_20H2_Narratorbug@@@d.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x180168E2C (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x180169850 (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 *     ??$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@Z @ 0x18016B690 (--$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this)
{
  char *v2; // rsi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  _DWORD *v6; // rdi
  int v7; // eax
  unsigned int v8; // r8d
  char v9; // al
  bool v10; // zf
  const WCHAR *v11; // rdx
  unsigned int v12; // r8d
  const WCHAR *v13; // rdx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  int v17; // edi
  __int64 v18; // r8
  const EVENT_DESCRIPTOR *v19; // rdx
  ULONG v20; // r9d
  __int64 v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  const unsigned __int16 *v28; // r9
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // rdx
  int v31; // esi
  __int64 v32; // r8
  unsigned int v33; // r8d
  __int64 v34; // r8
  unsigned int v35; // r8d
  __int64 v36; // r8
  unsigned int v37; // r8d
  unsigned int v38; // r8d
  void *v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  int v42; // eax
  unsigned int v43; // r8d
  int DiscoveryService; // eax
  unsigned int v45; // r8d
  const WCHAR *v46; // rdx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  int v50; // eax
  unsigned int v51; // r8d
  unsigned int v52; // r8d
  unsigned int v53; // r8d
  unsigned int v54; // r8d
  unsigned int v55; // r8d
  unsigned int v56; // r8d
  unsigned int v57; // r8d
  unsigned int v58; // r8d
  unsigned int v59; // r8d
  const unsigned __int16 *v60; // r9
  const unsigned __int16 *v61; // r8
  const unsigned __int16 *v62; // rdx
  int v63; // eax
  __int64 v64; // r8
  int v65; // esi
  unsigned int v66; // r8d
  __int64 v67; // r8
  unsigned int v68; // r8d
  unsigned int v69; // r8d
  unsigned int v70; // r8d
  __int64 v71; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v72; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v73; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v74[2]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v75; // [rsp+80h] [rbp-80h] BYREF
  __int64 v76; // [rsp+88h] [rbp-78h] BYREF
  int v77; // [rsp+90h] [rbp-70h] BYREF
  __int64 v78; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v79[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v80[8]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v81[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 **v82; // [rsp+C0h] [rbp-40h]
  __int64 v83; // [rsp+C8h] [rbp-38h]
  __int64 **v84; // [rsp+D0h] [rbp-30h]
  __int64 v85; // [rsp+D8h] [rbp-28h]
  _BYTE v86[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 **v87; // [rsp+F0h] [rbp-10h]
  __int64 v88; // [rsp+F8h] [rbp-8h]
  _DWORD *v89; // [rsp+100h] [rbp+0h]
  __int64 v90; // [rsp+108h] [rbp+8h]
  _BYTE v91[16]; // [rsp+110h] [rbp+10h] BYREF
  __int64 **v92; // [rsp+120h] [rbp+20h]
  __int64 v93; // [rsp+128h] [rbp+28h]

  v73 = 0;
  if ( *((_BYTE *)this + 321) )
  {
    v2 = (char *)this + 448;
    v3 = (void *)*((_QWORD *)this + 56);
    if ( v3 )
    {
      CoTaskMemFree(v3);
      *(_QWORD *)v2 = 0LL;
    }
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    v4 = (void *)*((_QWORD *)this + 63);
    if ( v4 )
    {
      CoTaskMemFree(v4);
      *((_QWORD *)this + 63) = 0LL;
    }
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    v5 = (void *)*((_QWORD *)this + 60);
    if ( v5 )
    {
      CoTaskMemFree(v5);
      *((_QWORD *)this + 60) = 0LL;
    }
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v6 = (_DWORD *)((char *)this + 472);
    v7 = DiscoverEndpointEx(
           0LL,
           *((_QWORD *)this + 53),
           *((_QWORD *)this + 33),
           3LL,
           16,
           &v73,
           (char *)this + 472,
           (char *)this + 480,
           (char *)this + 504,
           v2,
           0LL);
    LODWORD(v71) = v7;
    goto LABEL_9;
  }
  if ( *((_BYTE *)this + 322) )
  {
    v2 = (char *)this + 448;
    v14 = (void *)*((_QWORD *)this + 56);
    if ( v14 )
    {
      CoTaskMemFree(v14);
      *(_QWORD *)v2 = 0LL;
    }
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    v15 = (void *)*((_QWORD *)this + 63);
    if ( v15 )
    {
      CoTaskMemFree(v15);
      *((_QWORD *)this + 63) = 0LL;
    }
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    v16 = (void *)*((_QWORD *)this + 60);
    if ( v16 )
    {
      CoTaskMemFree(v16);
      *((_QWORD *)this + 60) = 0LL;
    }
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    LODWORD(v71) = DiscoverEndpointEx(
                     0LL,
                     *((_QWORD *)this + 36),
                     *((_QWORD *)this + 33),
                     3LL,
                     16,
                     &v73,
                     (char *)this + 472,
                     (char *)this + 480,
                     (char *)this + 504,
                     v2,
                     0LL);
    if ( (int)v71 >= 0 )
    {
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((int *)&v71);
      v9 = *((_BYTE *)this + 320);
      goto LABEL_27;
    }
    goto LABEL_74;
  }
  if ( *((_BYTE *)this + 331) )
  {
    LODWORD(v71) = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 64LL, &v78, v79);
    if ( (int)v71 < 0 )
    {
LABEL_33:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>((int *)&v71);
      v11 = L"IsAdvancedEnrollment";
      *((_BYTE *)this + 316) = 1;
      goto LABEL_14;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((int *)&v71);
    LODWORD(v71) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (_QWORD *)this + 53,
                     v78,
                     0xFFFFFFFFFFFFFFFFuLL);
    if ( (int)v71 < 0 )
    {
LABEL_35:
      CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(v21, &v71);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      return;
    }
    v2 = (char *)this + 448;
    v22 = (void *)*((_QWORD *)this + 56);
    if ( v22 )
    {
      CoTaskMemFree(v22);
      *(_QWORD *)v2 = 0LL;
    }
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    v23 = (void *)*((_QWORD *)this + 63);
    if ( v23 )
    {
      CoTaskMemFree(v23);
      *((_QWORD *)this + 63) = 0LL;
    }
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    v24 = (void *)*((_QWORD *)this + 60);
    if ( v24 )
    {
      CoTaskMemFree(v24);
      *((_QWORD *)this + 60) = 0LL;
    }
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v6 = (_DWORD *)((char *)this + 472);
    v7 = DiscoverEndpointEx(
           0LL,
           *((_QWORD *)this + 53),
           *((_QWORD *)this + 33),
           3LL,
           0,
           &v73,
           (char *)this + 472,
           (char *)this + 480,
           (char *)this + 504,
           (char *)this + 448,
           0LL);
    LODWORD(v71) = v7;
    if ( v7 != -2145910766 )
    {
LABEL_9:
      if ( v7 >= 0 )
      {
        CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((int *)&v71);
        v9 = *((_BYTE *)this + 320);
        if ( v9 )
          goto LABEL_103;
        v10 = *v6 == 0;
LABEL_12:
        if ( v10 )
        {
LABEL_13:
          *((_BYTE *)this + 320) = 1;
          v11 = L"IsOnPremEnrollment";
LABEL_14:
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, v11, v8);
LABEL_15:
          SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
          *((_BYTE *)this + 326) = 1;
LABEL_16:
          v13 = L"CorpDeviceManagementDialogErrorText";
LABEL_17:
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, v13, v12);
          return;
        }
LABEL_27:
        if ( !v9 )
          goto LABEL_28;
LABEL_103:
        if ( !**((_WORD **)this + 47) )
        {
          SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
          *((_BYTE *)this + 329) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CorpDeviceManagementDialogErrorText", v52);
        }
        goto LABEL_105;
      }
LABEL_74:
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>((int *)&v71);
      goto LABEL_15;
    }
    goto LABEL_91;
  }
  if ( *((_BYTE *)this + 323) )
  {
    v25 = `wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v71 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl,
                         v80);
      v25 = v71;
    }
    LODWORD(v72) = 0;
    BYTE4(v72) = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348AC8,
      0x169AC69u,
      (v25 >> 8) & 1,
      (v25 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v72,
      1,
      3);
    *((_BYTE *)this + 317) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentInProgress", v26);
    *((_BYTE *)this + 323) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsUntrustedCert", v27);
    v28 = (const unsigned __int16 *)*((_QWORD *)this + 47);
    v29 = (const unsigned __int16 *)*((_QWORD *)this + 44);
    v30 = (const unsigned __int16 *)*((_QWORD *)this + 33);
    v74[0] = 0;
    LODWORD(v71) = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
                     this,
                     v30,
                     v29,
                     v28,
                     1,
                     v73,
                     (enum _CorpDeviceResult *)v74);
    v31 = v71;
    if ( (_DWORD)v71 == -2145910768 )
    {
      CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((int *)&v71);
      if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      {
        LODWORD(v72) = 0;
        v82 = (__int64 **)&v71;
        LODWORD(v71) = -2145910768;
        v84 = &v72;
        v83 = 4LL;
        v85 = 4LL;
        McGenEventWrite_EventWriteTransfer(
          MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
          &CorpDeviceManagementResult,
          v32,
          3u,
          (PEVENT_DATA_DESCRIPTOR)v81);
      }
      goto LABEL_50;
    }
    if ( (int)v71 >= 0 )
    {
      if ( v74[0] == 3 )
      {
        v76 = 0x300000000LL;
        v72 = &v76;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
          &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
          &v72);
        CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((int *)&v71);
        if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
        {
          LODWORD(v71) = 0;
          v82 = &v72;
          LODWORD(v72) = v31;
          v84 = (__int64 **)&v71;
          v83 = 4LL;
          v85 = 4LL;
          McGenEventWrite_EventWriteTransfer(
            MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
            &CorpDeviceManagementResult,
            v36,
            3u,
            (PEVENT_DATA_DESCRIPTOR)v81);
        }
      }
      v37 = `wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v76 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl,
                           v91);
        v37 = v76;
      }
      LODWORD(v75) = 0;
      BYTE4(v75) = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_180348AC8,
        0x169AC69u,
        (v37 >> 8) & 1,
        (v37 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v75,
        1,
        3);
      *((_BYTE *)this + 318) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentFinished", v38);
      v13 = L"EnrollmentInProgress";
      *((_BYTE *)this + 317) = 0;
      goto LABEL_17;
    }
    LODWORD(v71) = -2145910768;
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((int *)&v71);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
    {
      LODWORD(v71) = 0;
      v82 = &v72;
      LODWORD(v72) = -2145910768;
      v84 = (__int64 **)&v71;
      v83 = 4LL;
      v85 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        &CorpDeviceManagementResult,
        v34,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v81);
    }
LABEL_54:
    *((_BYTE *)this + 317) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentInProgress", v34);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    *((_BYTE *)this + 324) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsStandardEnrollment", v35);
    v13 = L"EnrollmentError";
    goto LABEL_17;
  }
  if ( *((_BYTE *)this + 316) && **((_WORD **)this + 36) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
      return;
    v2 = (char *)this + 448;
    v39 = (void *)*((_QWORD *)this + 56);
    if ( v39 )
    {
      CoTaskMemFree(v39);
      *(_QWORD *)v2 = 0LL;
    }
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    v40 = (void *)*((_QWORD *)this + 63);
    if ( v40 )
    {
      CoTaskMemFree(v40);
      *((_QWORD *)this + 63) = 0LL;
    }
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    v41 = (void *)*((_QWORD *)this + 60);
    if ( v41 )
    {
      CoTaskMemFree(v41);
      *((_QWORD *)this + 60) = 0LL;
    }
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v42 = DiscoverEndpointEx(
            0LL,
            *((_QWORD *)this + 36),
            *((_QWORD *)this + 33),
            3LL,
            0,
            &v73,
            (char *)this + 472,
            (char *)this + 480,
            (char *)this + 504,
            (char *)this + 448,
            0LL);
    LODWORD(v71) = v42;
    if ( v42 == -2145910766 )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 315) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsStandardEnrollment", v43);
      *((_BYTE *)this + 322) = 1;
LABEL_72:
      v13 = L"IsUntrustedCert";
      goto LABEL_17;
    }
    if ( v42 < 0 )
      goto LABEL_74;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((int *)&v71);
    LODWORD(v71) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (_QWORD *)this + 53,
                     *((_QWORD *)this + 36),
                     0xFFFFFFFFFFFFFFFFuLL);
    if ( (int)v71 >= 0 )
    {
      v9 = *((_BYTE *)this + 320);
      if ( v9 )
        goto LABEL_103;
      v10 = *((_DWORD *)this + 118) == 0;
      goto LABEL_12;
    }
    goto LABEL_35;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    return;
  DiscoveryService = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 0LL, &v78, v79);
  LODWORD(v71) = DiscoveryService;
  if ( DiscoveryService == -2145910758 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (_QWORD *)this + 53,
      v78,
      0xFFFFFFFFFFFFFFFFuLL);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    v46 = L"IsInsecureRedirect";
    *((_BYTE *)this + 331) = 1;
LABEL_81:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, v46, v45);
    v13 = L"IsStandardEnrollment";
    *((_BYTE *)this + 315) = 0;
    goto LABEL_17;
  }
  if ( DiscoveryService < 0 )
    goto LABEL_33;
  CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((int *)&v71);
  LODWORD(v71) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (_QWORD *)this + 53,
                   v78,
                   0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)v71 < 0 )
    goto LABEL_35;
  v2 = (char *)this + 448;
  v47 = (void *)*((_QWORD *)this + 56);
  if ( v47 )
  {
    CoTaskMemFree(v47);
    *(_QWORD *)v2 = 0LL;
  }
  *((_QWORD *)this + 57) = -1LL;
  *((_QWORD *)this + 58) = -1LL;
  v48 = (void *)*((_QWORD *)this + 63);
  if ( v48 )
  {
    CoTaskMemFree(v48);
    *((_QWORD *)this + 63) = 0LL;
  }
  *((_QWORD *)this + 64) = -1LL;
  *((_QWORD *)this + 65) = -1LL;
  v49 = (void *)*((_QWORD *)this + 60);
  if ( v49 )
  {
    CoTaskMemFree(v49);
    *((_QWORD *)this + 60) = 0LL;
  }
  *((_QWORD *)this + 61) = -1LL;
  *((_QWORD *)this + 62) = -1LL;
  v50 = DiscoverEndpointEx(
          0LL,
          *((_QWORD *)this + 53),
          *((_QWORD *)this + 33),
          3LL,
          0,
          &v73,
          (char *)this + 472,
          (char *)this + 480,
          (char *)this + 504,
          (char *)this + 448,
          0LL);
  LODWORD(v71) = v50;
  if ( v50 == -2145910766 )
  {
LABEL_91:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    v46 = L"IsUntrustedCert";
    *((_BYTE *)this + 321) = 1;
    goto LABEL_81;
  }
  if ( v50 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>((int *)&v71);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 326) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CorpDeviceManagementDialogErrorText", v51);
    v13 = L"IsAdvancedEnrollment";
    *((_BYTE *)this + 316) = 1;
    goto LABEL_17;
  }
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((int *)&v71);
  if ( *((_BYTE *)this + 320) )
    goto LABEL_103;
  if ( !*((_DWORD *)this + 118) )
    goto LABEL_13;
LABEL_28:
  LODWORD(v71) = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
                   this,
                   *(const unsigned __int16 **)v2);
  v17 = v71;
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>((int *)&v71);
  if ( v17 >= 0 )
  {
    if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
    {
      v20 = 1;
      v19 = (const EVENT_DESCRIPTOR *)&EnterpriseDiagnosticsWebAuthSuccess;
      goto LABEL_99;
    }
  }
  else if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    LODWORD(v72) = v17;
    v92 = &v72;
    v19 = (const EVENT_DESCRIPTOR *)&EnterpriseDiagnosticsWebAuthFail;
    v93 = 4LL;
    v20 = 2;
LABEL_99:
    McGenEventWrite_EventWriteTransfer(MDM_ENTERPRISE_DIAGNOSTICS_Context, v19, v18, v20, (PEVENT_DATA_DESCRIPTOR)v91);
  }
  if ( *((_BYTE *)this + 332) )
    return;
  if ( v17 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 330) = 1;
    goto LABEL_16;
  }
LABEL_105:
  v53 = `wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v72 = *(__int64 **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl,
                         v91);
    v53 = (unsigned int)v72;
  }
  LODWORD(v75) = 0;
  BYTE4(v75) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348AC8,
    0x169AC69u,
    (v53 >> 8) & 1,
    (v53 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v75,
    1,
    3);
  *((_BYTE *)this + 317) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentInProgress", v54);
  *((_BYTE *)this + 315) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsStandardEnrollment", v55);
  *(_WORD *)((char *)this + 313) = 256;
  *(_WORD *)((char *)this + 321) = 0;
  *((_BYTE *)this + 331) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsInputEnabled", v56);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsInsecureRedirect", v57);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"InProgress", v58);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsUntrustedCert", v59);
  v60 = (const unsigned __int16 *)*((_QWORD *)this + 47);
  v61 = (const unsigned __int16 *)*((_QWORD *)this + 44);
  v62 = (const unsigned __int16 *)*((_QWORD *)this + 33);
  v77 = 0;
  v63 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
          this,
          v62,
          v61,
          v60,
          0,
          v73,
          (enum _CorpDeviceResult *)&v77);
  LODWORD(v71) = v63;
  v65 = v63;
  if ( v63 < 0 && (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    LODWORD(v72) = v63;
    v83 = 4LL;
    v82 = &v72;
    McGenEventWrite_EventWriteTransfer(
      MDM_ENTERPRISE_DIAGNOSTICS_Context,
      &EnterpriseDiagnosticsEnrollViaUXFail,
      v64,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v81);
  }
  if ( v65 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsStandardEnrollment", v66);
    *((_BYTE *)this + 323) = 1;
    goto LABEL_72;
  }
  if ( v65 == -2145910768 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((int *)&v71);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
    {
      v74[0] = 0;
      v87 = &v72;
      LODWORD(v72) = -2145910768;
      v89 = v74;
      v88 = 4LL;
      v90 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        &CorpDeviceManagementResult,
        v32,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v86);
    }
LABEL_50:
    *((_BYTE *)this + 317) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentInProgress", v32);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    *((_BYTE *)this + 325) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsStandardEnrollment", v33);
    v13 = L"EnrollmentInternetError";
    goto LABEL_17;
  }
  if ( v65 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((int *)&v71);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
    {
      v74[0] = 0;
      v87 = &v72;
      LODWORD(v72) = v65;
      v89 = v74;
      v88 = 4LL;
      v90 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        &CorpDeviceManagementResult,
        v34,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v86);
    }
    goto LABEL_54;
  }
  if ( v77 == 3 )
  {
    v74[0] = 0;
    v75 = v74;
    v74[1] = 3;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      &v75);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((int *)&v71);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
    {
      LODWORD(v72) = v65;
      v74[0] = 0;
      v88 = 4LL;
      v87 = &v72;
      v90 = 4LL;
      v89 = v74;
      McGenEventWrite_EventWriteTransfer(
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        &CorpDeviceManagementResult,
        v67,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v86);
    }
  }
  v68 = `wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v75 = *(_DWORD **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetCachedFeatureEnabledState(
                        &`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl,
                        v80);
    v68 = (unsigned int)v75;
  }
  LODWORD(v76) = 0;
  BYTE4(v76) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348AC8,
    0x169AC69u,
    (v68 >> 8) & 1,
    (v68 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v76,
    1,
    3);
  *((_BYTE *)this + 318) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentFinished", v69);
  *((_BYTE *)this + 317) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentInProgress", v70);
  if ( *((_BYTE *)this + 332) )
  {
    *(_WORD *)((char *)this + 317) = 0;
    *((_QWORD *)this + 40) = 0LL;
    *((_DWORD *)this + 82) = 0;
    *((_DWORD *)this + 78) = 16842752;
    *((_BYTE *)this + 316) = 0;
  }
}
