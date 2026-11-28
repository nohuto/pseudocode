/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18019769C
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18019BA00 (-s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CAL.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A79C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800A8DB4 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180195E4C (--$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180195EA8 (--$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180195FBC (--$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180196018 (--$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180196074 (--$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801960D0 (--$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x18019612C (--$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z.c)
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18019652C (--$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x180198710 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180198CBC (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_20H2_Narratorbug@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18019AC4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Hub_20H2_Narratorbug@@@details@wil@@QEAAX.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x18019ACD0 (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x18019B58C (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 *     McTemplateU0d_EventWriteTransfer @ 0x18019BA10 (McTemplateU0d_EventWriteTransfer.c)
 *     McTemplateU0qq_EventWriteTransfer @ 0x18019BA74 (McTemplateU0qq_EventWriteTransfer.c)
 *     ?NotifyResult@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAXW4_CorpDeviceResult@@@Z @ 0x18019D184 (-NotifyResult@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAXW4_CorpDev.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        __int64 a2)
{
  char *v3; // r15
  const unsigned __int16 **v4; // r13
  __int64 v5; // rdx
  unsigned int v6; // r8d
  _BYTE *v7; // rbx
  const HSTRING__ *v8; // rdx
  unsigned int v9; // r8d
  const HSTRING__ *v10; // rdx
  _BYTE *v11; // r12
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // r8d
  bool v18; // zf
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  const unsigned __int16 *v21; // r9
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // rdx
  __int64 v24; // rdx
  unsigned int v25; // ebx
  __int64 v26; // rcx
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  __int64 v29; // rcx
  unsigned int v30; // r8d
  __int64 v31; // r8
  unsigned int v32; // r8d
  __int64 v33; // rcx
  unsigned int v34; // r8d
  int v35; // eax
  unsigned int v36; // r8d
  int v37; // eax
  unsigned int v38; // r8d
  int v39; // eax
  unsigned int v40; // r8d
  const unsigned __int16 **v41; // r14
  unsigned int v42; // r8d
  unsigned int v43; // r8d
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  const unsigned __int16 *v49; // r9
  const unsigned __int16 *v50; // r8
  const unsigned __int16 *v51; // rdx
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  int v55; // r14d
  unsigned int v56; // r8d
  __int64 v57; // rcx
  unsigned int v58; // r8d
  unsigned int v59; // r8d
  int DiscoveryService; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v61; // [rsp+6Ch] [rbp-5h] BYREF
  int v62; // [rsp+70h] [rbp-1h] BYREF
  int v63; // [rsp+74h] [rbp+3h] BYREF
  char *v64; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v65[8]; // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v66[16]; // [rsp+88h] [rbp+17h] BYREF

  v61 = 0;
  if ( *((_BYTE *)this + 321) )
  {
    v3 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v4 = (const unsigned __int16 **)((char *)this + 264);
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((_QWORD *)this + 53),
                         *((_QWORD *)this + 33),
                         3LL,
                         16,
                         &v61,
                         (char *)this + 472,
                         (char *)this + 480,
                         (char *)this + 504,
                         v3,
                         0LL);
    if ( DiscoveryService >= 0 )
    {
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
      v7 = (char *)this + 320;
      if ( !*((_BYTE *)this + 320) && !*((_DWORD *)this + 118) )
        goto LABEL_5;
      v11 = (char *)this + 322;
      goto LABEL_12;
    }
LABEL_53:
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>(&DiscoveryService);
    goto LABEL_8;
  }
  v11 = (char *)this + 322;
  if ( *((_BYTE *)this + 322) )
  {
    v3 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v4 = (const unsigned __int16 **)((char *)this + 264);
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((_QWORD *)this + 36),
                         *((_QWORD *)this + 33),
                         3LL,
                         16,
                         &v61,
                         (char *)this + 472,
                         (char *)this + 480,
                         (char *)this + 504,
                         v3,
                         0LL);
    if ( DiscoveryService >= 0 )
    {
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
      v7 = (char *)this + 320;
      goto LABEL_12;
    }
    goto LABEL_53;
  }
  if ( *((_BYTE *)this + 331) )
  {
    v4 = (const unsigned __int16 **)((char *)this + 264);
    DiscoveryService = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 64LL, &v64, v65);
    if ( DiscoveryService < 0 )
    {
LABEL_21:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>(&DiscoveryService);
      v8 = &stru_180305FB8;
      *((_BYTE *)this + 316) = 1;
      goto LABEL_7;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>(&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         v64,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
LABEL_23:
      CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(v15, &DiscoveryService);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      return;
    }
    v3 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v16 = DiscoverEndpointEx(
            0LL,
            *((_QWORD *)this + 53),
            *v4,
            3LL,
            0,
            &v61,
            (char *)this + 472,
            (char *)this + 480,
            (char *)this + 504,
            (char *)this + 448,
            0LL);
    DiscoveryService = v16;
    if ( v16 == -2145910766 )
      goto LABEL_25;
    if ( v16 < 0 )
      goto LABEL_53;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
    v7 = (char *)this + 320;
    if ( !*((_BYTE *)this + 320) )
    {
      v18 = *((_DWORD *)this + 118) == 0;
      goto LABEL_30;
    }
LABEL_74:
    v41 = (const unsigned __int16 **)((char *)this + 376);
    if ( !**((_WORD **)this + 47) )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 329) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306680, v42);
    }
    goto LABEL_76;
  }
  if ( *((_BYTE *)this + 323) )
  {
    LOBYTE(a2) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl,
      a2);
    *((_BYTE *)this + 317) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306780, v19);
    *((_BYTE *)this + 323) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306738, v20);
    v21 = (const unsigned __int16 *)*((_QWORD *)this + 47);
    v22 = (const unsigned __int16 *)*((_QWORD *)this + 44);
    v23 = (const unsigned __int16 *)*((_QWORD *)this + 33);
    v62 = 0;
    DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
                         this,
                         v23,
                         v22,
                         v21,
                         1,
                         v61,
                         (enum _CorpDeviceResult *)&v62);
    v25 = DiscoveryService;
    if ( DiscoveryService != -2145910768 )
    {
      if ( DiscoveryService >= 0 )
      {
        if ( v62 == 3 )
        {
          SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            3LL);
          CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>(&DiscoveryService);
          if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
            McTemplateU0qq_EventWriteTransfer(v33, &CorpDeviceManagementResult, v25);
        }
        LOBYTE(v24) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl,
          v24);
        *((_BYTE *)this + 318) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306710, v34);
        v10 = &stru_180306780;
        *((_BYTE *)this + 317) = 0;
        goto LABEL_10;
      }
      DiscoveryService = -2145910768;
      CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
      if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
        goto LABEL_41;
      v31 = 2149056528LL;
      goto LABEL_40;
    }
LABEL_34:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq_EventWriteTransfer(v26, &CorpDeviceManagementResult, 2149056528LL);
    *((_BYTE *)this + 317) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306780, v27);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    *((_BYTE *)this + 325) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180305F88, v28);
    v10 = &stru_180306648;
    goto LABEL_10;
  }
  if ( !*((_BYTE *)this + 316) || !**((_WORD **)this + 36) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
      return;
    v4 = (const unsigned __int16 **)((char *)this + 264);
    v37 = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 0LL, &v64, v65);
    DiscoveryService = v37;
    if ( v37 == -2145910758 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 424,
        v64,
        0xFFFFFFFFFFFFFFFFuLL);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 331) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803066C8, v38);
      *((_BYTE *)this + 315) = 0;
      goto LABEL_26;
    }
    if ( v37 < 0 )
      goto LABEL_21;
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>(&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         v64,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
      goto LABEL_23;
    v3 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v39 = DiscoverEndpointEx(
            0LL,
            *((_QWORD *)this + 53),
            *v4,
            3LL,
            0,
            &v61,
            (char *)this + 472,
            (char *)this + 480,
            (char *)this + 504,
            (char *)this + 448,
            0LL);
    DiscoveryService = v39;
    if ( v39 != -2145910766 )
    {
      if ( v39 < 0 )
      {
        CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>(&DiscoveryService);
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
        *((_BYTE *)this + 326) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306680, v40);
        v10 = &stru_180305FB8;
        *((_BYTE *)this + 316) = 1;
        goto LABEL_10;
      }
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
      v7 = (char *)this + 320;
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
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306738, v17);
    *((_BYTE *)this + 315) = 0;
LABEL_26:
    v10 = &stru_180305F88;
    goto LABEL_10;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    return;
  v3 = (char *)this + 448;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
  *((_QWORD *)this + 57) = -1LL;
  *((_QWORD *)this + 58) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
  *((_QWORD *)this + 64) = -1LL;
  *((_QWORD *)this + 65) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
  *((_QWORD *)this + 61) = -1LL;
  *((_QWORD *)this + 62) = -1LL;
  v4 = (const unsigned __int16 **)((char *)this + 264);
  v35 = DiscoverEndpointEx(
          0LL,
          *((_QWORD *)this + 36),
          *((_QWORD *)this + 33),
          3LL,
          0,
          &v61,
          (char *)this + 472,
          (char *)this + 480,
          (char *)this + 504,
          (char *)this + 448,
          0LL);
  DiscoveryService = v35;
  if ( v35 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180305F88, v36);
    *v11 = 1;
LABEL_51:
    v10 = &stru_180306738;
    goto LABEL_10;
  }
  if ( v35 < 0 )
    goto LABEL_53;
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
  DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 424,
                       *((char **)this + 36),
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( DiscoveryService < 0 )
    goto LABEL_23;
  v7 = (char *)this + 320;
  if ( *((_BYTE *)this + 320) )
    goto LABEL_74;
  v18 = *((_DWORD *)this + 118) == 0;
LABEL_30:
  if ( v18 )
  {
LABEL_5:
    *v7 = 1;
LABEL_6:
    v8 = &stru_180306758;
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v8, v6);
LABEL_8:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 326) = 1;
LABEL_9:
    v10 = &stru_180306680;
LABEL_10:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v10, v9);
    return;
  }
LABEL_12:
  if ( *v7 )
    goto LABEL_74;
  DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
                       this,
                       *(const unsigned __int16 **)v3);
  v12 = DiscoveryService;
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>(&DiscoveryService);
  if ( v12 >= 0 )
  {
    if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
      McGenEventWrite_EventWriteTransfer(
        MDM_ENTERPRISE_DIAGNOSTICS_Context,
        &EnterpriseDiagnosticsWebAuthSuccess,
        v14,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v66);
  }
  else if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(v13, "5", (unsigned int)v12);
  }
  if ( *((_BYTE *)this + 332) )
    return;
  if ( v12 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 330) = 1;
    goto LABEL_9;
  }
  v41 = (const unsigned __int16 **)((char *)this + 376);
LABEL_76:
  LOBYTE(v5) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl,
    v5);
  *((_BYTE *)this + 317) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306780, v43);
  *((_BYTE *)this + 315) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180305F88, v44);
  *(_WORD *)((char *)this + 313) = 256;
  *((_BYTE *)this + 321) = 0;
  *v11 = 0;
  *((_BYTE *)this + 331) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306000, v45);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803066C8, v46);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180305FE8, v47);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306738, v48);
  v49 = *v41;
  v50 = (const unsigned __int16 *)*((_QWORD *)this + 44);
  v51 = *v4;
  v63 = 0;
  v52 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
          this,
          v51,
          v50,
          v49,
          0,
          v61,
          (enum _CorpDeviceResult *)&v63);
  DiscoveryService = v52;
  v55 = v52;
  if ( v52 < 0 && (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
    McTemplateU0d_EventWriteTransfer(v54, &EnterpriseDiagnosticsEnrollViaUXFail, (unsigned int)v52);
  if ( v55 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180305F88, v56);
    *((_BYTE *)this + 323) = 1;
    goto LABEL_51;
  }
  if ( v55 == -2145910768 )
    goto LABEL_34;
  if ( v55 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
      goto LABEL_41;
    v31 = (unsigned int)v55;
LABEL_40:
    McTemplateU0qq_EventWriteTransfer(v29, &CorpDeviceManagementResult, v31);
LABEL_41:
    *((_BYTE *)this + 317) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306780, v30);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    *((_BYTE *)this + 324) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180305F88, v32);
    v10 = &stru_1803066F0;
    goto LABEL_10;
  }
  if ( v63 == 3 )
  {
    SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      3LL);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq_EventWriteTransfer(v57, &CorpDeviceManagementResult, (unsigned int)v55);
  }
  LOBYTE(v53) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl,
    v53);
  *((_BYTE *)this + 318) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306710, v58);
  *((_BYTE *)this + 317) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180306780, v59);
  if ( *((_BYTE *)this + 332) )
  {
    *(_WORD *)((char *)this + 317) = 0;
    *(_QWORD *)((char *)this + 323) = 0LL;
    *((_DWORD *)this + 78) = 16842752;
    *((_BYTE *)this + 316) = 0;
    *v7 = 0;
    *((_BYTE *)this + 321) = 0;
    *v11 = 0;
    *((_BYTE *)this + 331) = 0;
  }
}
