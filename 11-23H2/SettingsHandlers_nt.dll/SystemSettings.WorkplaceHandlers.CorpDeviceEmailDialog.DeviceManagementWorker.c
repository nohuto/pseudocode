/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z
 *     ?NotifyResult@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAXW4_CorpDeviceResult@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_20H2_Narratorbug@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0d_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v5; // r15
  __int64 *v6; // r13
  __int64 v7; // r8
  __int64 v8; // r9
  _BYTE *v9; // rbx
  const HSTRING__ *v10; // rdx
  const HSTRING__ *v11; // rdx
  _BYTE *v12; // r12
  int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  bool v17; // zf
  BYTE *v18; // r9
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // r8d
  __int64 v27; // rcx
  int v28; // eax
  int v29; // eax
  int v30; // eax
  BYTE **v31; // r14
  BYTE *v32; // r9
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *v34; // rdx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  int v39; // r14d
  __int64 v40; // rcx
  __int64 v41; // [rsp+28h] [rbp-49h]
  int DiscoveryService; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v43; // [rsp+6Ch] [rbp-5h] BYREF
  int v44; // [rsp+70h] [rbp-1h] BYREF
  int v45; // [rsp+74h] [rbp+3h] BYREF
  char *v46; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v47[8]; // [rsp+80h] [rbp+Fh] BYREF
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+88h] [rbp+17h] BYREF

  v43 = 0;
  if ( *((_BYTE *)this + 321) )
  {
    v5 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)v5 + 1) = -1LL;
    *((_QWORD *)v5 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v6 = (__int64 *)((char *)this + 264);
    LODWORD(v41) = 16;
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((_QWORD *)this + 53),
                         *((_QWORD *)this + 33),
                         3LL,
                         v41,
                         (__int64)&v43,
                         (__int64)this + 472,
                         (__int64)this + 480,
                         (__int64)this + 504,
                         (__int64)v5,
                         0LL);
    if ( DiscoveryService >= 0 )
    {
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
      v9 = (char *)this + 320;
      if ( !*((_BYTE *)this + 320) && !*((_DWORD *)this + 118) )
      {
        goto LABEL_5;
      }
      v12 = (char *)this + 322;
      goto LABEL_12;
    }
LABEL_53:
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>(&DiscoveryService);
    goto LABEL_8;
  }
  v12 = (char *)this + 322;
  if ( *((_BYTE *)this + 322) )
  {
    v5 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)v5 + 1) = -1LL;
    *((_QWORD *)v5 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v6 = (__int64 *)((char *)this + 264);
    LODWORD(v41) = 16;
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((_QWORD *)this + 36),
                         *((_QWORD *)this + 33),
                         3LL,
                         v41,
                         (__int64)&v43,
                         (__int64)this + 472,
                         (__int64)this + 480,
                         (__int64)this + 504,
                         (__int64)v5,
                         0LL);
    if ( DiscoveryService >= 0 )
    {
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
      v9 = (char *)this + 320;
      goto LABEL_12;
    }
    goto LABEL_53;
  }
  if ( *((_BYTE *)this + 331) )
  {
    v6 = (__int64 *)((char *)this + 264);
    DiscoveryService = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 64LL, (__int64)&v46, (__int64)v47);
    if ( DiscoveryService < 0 )
    {
LABEL_21:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>(&DiscoveryService);
      v10 = &stru_180305FB8;
      *((_BYTE *)this + 316) = 1;
      goto LABEL_7;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>(&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         v46,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
LABEL_23:
      CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(v15, &DiscoveryService);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      return;
    }
    v5 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    LODWORD(v41) = 0;
    v16 = DiscoverEndpointEx(
            0LL,
            *((_QWORD *)this + 53),
            *v6,
            3LL,
            v41,
            (__int64)&v43,
            (__int64)this + 472,
            (__int64)this + 480,
            (__int64)this + 504,
            (__int64)this + 448,
            0LL);
    DiscoveryService = v16;
    if ( v16 == -2145910766 )
    {
      goto LABEL_25;
    }
    if ( v16 < 0 )
    {
      goto LABEL_53;
    }
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
    v9 = (char *)this + 320;
    if ( !*((_BYTE *)this + 320) )
    {
      v17 = *((_DWORD *)this + 118) == 0;
      goto LABEL_30;
    }
LABEL_74:
    v31 = (BYTE **)((char *)this + 376);
    if ( !**((_WORD **)this + 47) )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 329) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306680);
    }
    goto LABEL_76;
  }
  if ( *((_BYTE *)this + 323) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    *((_BYTE *)this + 317) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306780);
    *((_BYTE *)this + 323) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306738);
    v18 = (BYTE *)*((_QWORD *)this + 47);
    v19 = (const unsigned __int16 *)*((_QWORD *)this + 44);
    v20 = (const unsigned __int16 *)*((_QWORD *)this + 33);
    v44 = 0;
    DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
                         this,
                         v20,
                         v19,
                         v18,
                         1,
                         v43,
                         (enum _CorpDeviceResult *)&v44);
    v23 = DiscoveryService;
    if ( DiscoveryService != -2145910768 )
    {
      if ( DiscoveryService >= 0 )
      {
        if ( v44 == 3 )
        {
          SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(
            (__int64)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            3);
          CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>(&DiscoveryService);
          if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
          {
            McTemplateU0qq_EventWriteTransfer(v27, &CorpDeviceManagementResult, v23);
          }
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl,
          1u,
          v21,
          v22);
        *((_BYTE *)this + 318) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306710);
        v11 = &stru_180306780;
        *((_BYTE *)this + 317) = 0;
        goto LABEL_10;
      }
      DiscoveryService = -2145910768;
      CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
      if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
      {
        goto LABEL_41;
      }
      v26 = -2145910768;
      goto LABEL_40;
    }
LABEL_34:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
    {
      McTemplateU0qq_EventWriteTransfer(v24, &CorpDeviceManagementResult, -2145910768);
    }
    *((_BYTE *)this + 317) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306780);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    *((_BYTE *)this + 325) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180305F88);
    v11 = &stru_180306648;
    goto LABEL_10;
  }
  if ( !*((_BYTE *)this + 316) || !**((_WORD **)this + 36) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    {
      return;
    }
    v6 = (__int64 *)((char *)this + 264);
    v29 = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 0LL, (__int64)&v46, (__int64)v47);
    DiscoveryService = v29;
    if ( v29 == -2145910758 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 424,
        v46,
        0xFFFFFFFFFFFFFFFFuLL);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 331) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803066C8);
      *((_BYTE *)this + 315) = 0;
      goto LABEL_26;
    }
    if ( v29 < 0 )
    {
      goto LABEL_21;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>(&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         v46,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
      goto LABEL_23;
    }
    v5 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    LODWORD(v41) = 0;
    v30 = DiscoverEndpointEx(
            0LL,
            *((_QWORD *)this + 53),
            *v6,
            3LL,
            v41,
            (__int64)&v43,
            (__int64)this + 472,
            (__int64)this + 480,
            (__int64)this + 504,
            (__int64)this + 448,
            0LL);
    DiscoveryService = v30;
    if ( v30 != -2145910766 )
    {
      if ( v30 < 0 )
      {
        CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>(&DiscoveryService);
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
        *((_BYTE *)this + 326) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306680);
        v11 = &stru_180305FB8;
        *((_BYTE *)this + 316) = 1;
        goto LABEL_10;
      }
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
      v9 = (char *)this + 320;
      if ( !*((_BYTE *)this + 320) && !*((_DWORD *)this + 118) )
      {
        *((_BYTE *)this + 320) = 1;
        goto LABEL_6;
      }
      goto LABEL_12;
    }
LABEL_25:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 321) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306738);
    *((_BYTE *)this + 315) = 0;
LABEL_26:
    v11 = &stru_180305F88;
    goto LABEL_10;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
  {
    return;
  }
  v5 = (char *)this + 448;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
  *((_QWORD *)this + 57) = -1LL;
  *((_QWORD *)this + 58) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
  *((_QWORD *)this + 64) = -1LL;
  *((_QWORD *)this + 65) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
  *((_QWORD *)this + 61) = -1LL;
  *((_QWORD *)this + 62) = -1LL;
  v6 = (__int64 *)((char *)this + 264);
  LODWORD(v41) = 0;
  v28 = DiscoverEndpointEx(
          0LL,
          *((_QWORD *)this + 36),
          *((_QWORD *)this + 33),
          3LL,
          v41,
          (__int64)&v43,
          (__int64)this + 472,
          (__int64)this + 480,
          (__int64)this + 504,
          (__int64)this + 448,
          0LL);
  DiscoveryService = v28;
  if ( v28 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180305F88);
    *v12 = 1;
LABEL_51:
    v11 = &stru_180306738;
    goto LABEL_10;
  }
  if ( v28 < 0 )
  {
    goto LABEL_53;
  }
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
  DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 424,
                       *((char **)this + 36),
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( DiscoveryService < 0 )
  {
    goto LABEL_23;
  }
  v9 = (char *)this + 320;
  if ( *((_BYTE *)this + 320) )
  {
    goto LABEL_74;
  }
  v17 = *((_DWORD *)this + 118) == 0;
LABEL_30:
  if ( v17 )
  {
LABEL_5:
    *v9 = 1;
LABEL_6:
    v10 = &stru_180306758;
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)v10);
LABEL_8:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 326) = 1;
LABEL_9:
    v11 = &stru_180306680;
LABEL_10:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)v11);
    return;
  }
LABEL_12:
  if ( *v9 )
  {
    goto LABEL_74;
  }
  DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
                       this,
                       *(const unsigned __int16 **)v5);
  v13 = DiscoveryService;
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>(&DiscoveryService);
  if ( v13 >= 0 )
  {
    if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        MDM_ENTERPRISE_DIAGNOSTICS_Context,
        &EnterpriseDiagnosticsWebAuthSuccess,
        v7,
        1u,
        &v48);
    }
  }
  else if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(v14, (const EVENT_DESCRIPTOR *)"5", (unsigned int)v13);
  }
  if ( *((_BYTE *)this + 332) )
  {
    return;
  }
  if ( v13 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 330) = 1;
    goto LABEL_9;
  }
  v31 = (BYTE **)((char *)this + 376);
LABEL_76:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  *((_BYTE *)this + 317) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306780);
  *((_BYTE *)this + 315) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180305F88);
  *(_WORD *)((char *)this + 313) = 256;
  *((_BYTE *)this + 321) = 0;
  *v12 = 0;
  *((_BYTE *)this + 331) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306000);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803066C8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180305FE8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306738);
  v32 = *v31;
  v33 = (const unsigned __int16 *)*((_QWORD *)this + 44);
  v34 = (const unsigned __int16 *)*v6;
  v45 = 0;
  v35 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
          this,
          v34,
          v33,
          v32,
          0,
          v43,
          (enum _CorpDeviceResult *)&v45);
  DiscoveryService = v35;
  v39 = v35;
  if ( v35 < 0 && (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(v36, &EnterpriseDiagnosticsEnrollViaUXFail, (unsigned int)v35);
  }
  if ( v39 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180305F88);
    *((_BYTE *)this + 323) = 1;
    goto LABEL_51;
  }
  if ( v39 == -2145910768 )
  {
    goto LABEL_34;
  }
  if ( v39 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
    {
      goto LABEL_41;
    }
    v26 = v39;
LABEL_40:
    McTemplateU0qq_EventWriteTransfer(v25, &CorpDeviceManagementResult, v26);
LABEL_41:
    *((_BYTE *)this + 317) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306780);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    *((_BYTE *)this + 324) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180305F88);
    v11 = &stru_1803066F0;
    goto LABEL_10;
  }
  if ( v45 == 3 )
  {
    SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(
      (__int64)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      3);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
    {
      McTemplateU0qq_EventWriteTransfer(v40, &CorpDeviceManagementResult, v39);
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl,
    1u,
    v37,
    v38);
  *((_BYTE *)this + 318) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306710);
  *((_BYTE *)this + 317) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180306780);
  if ( *((_BYTE *)this + 332) )
  {
    *(_WORD *)((char *)this + 317) = 0;
    *(_QWORD *)((char *)this + 323) = 0LL;
    *((_DWORD *)this + 78) = 16842752;
    *((_BYTE *)this + 316) = 0;
    *v9 = 0;
    *((_BYTE *)this + 321) = 0;
    *v12 = 0;
    *((_BYTE *)this + 331) = 0;
  }
}
