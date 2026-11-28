/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801F0BA0
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801F46D0 (-s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CAL.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002AB80 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180107350 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801EF41C (--$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801EF478 (--$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801EF58C (--$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801EF5E8 (--$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801EF644 (--$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801EF6A0 (--$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x1801EF6FC (--$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z.c)
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801EFABC (--$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801F1AE4 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x1801F2068 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x1801F39BC (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x1801F423C (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 *     McTemplateU0d_EventWriteTransfer @ 0x1801F46E0 (McTemplateU0d_EventWriteTransfer.c)
 *     McTemplateU0qq_EventWriteTransfer @ 0x1801F4744 (McTemplateU0qq_EventWriteTransfer.c)
 *     ?NotifyResult@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAXW4_CorpDeviceResult@@@Z @ 0x1801F5B34 (-NotifyResult@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAXW4_CorpDev.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        __int64 a2,
        unsigned int a3)
{
  char *v4; // r15
  const unsigned __int16 **v5; // r13
  __int64 v6; // r8
  _BYTE *v7; // rbx
  const HSTRING__ *v8; // rdx
  unsigned int v9; // r8d
  const HSTRING__ *v10; // rdx
  _BYTE *v11; // r12
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // r8d
  bool v17; // zf
  unsigned int v18; // r8d
  const unsigned __int16 *v19; // r9
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // rdx
  int v22; // ebx
  unsigned int v23; // r8d
  __int64 v24; // rcx
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  __int64 v27; // rcx
  unsigned int v28; // r8d
  __int64 v29; // r8
  unsigned int v30; // r8d
  __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // r8d
  int v34; // eax
  unsigned int v35; // r8d
  int v36; // eax
  unsigned int v37; // r8d
  const unsigned __int16 **v38; // r14
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  unsigned int v41; // r8d
  unsigned int v42; // r8d
  unsigned int v43; // r8d
  unsigned int v44; // r8d
  const unsigned __int16 *v45; // r9
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // rdx
  int v48; // eax
  __int64 v49; // rcx
  unsigned int v50; // r8d
  int v51; // r14d
  unsigned int v52; // r8d
  __int64 v53; // rcx
  unsigned int v54; // r8d
  int DiscoveryService; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v56; // [rsp+6Ch] [rbp-5h] BYREF
  int v57; // [rsp+70h] [rbp-1h] BYREF
  int v58; // [rsp+74h] [rbp+3h] BYREF
  int v59; // [rsp+78h] [rbp+7h] BYREF
  __int64 v60; // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v61[16]; // [rsp+88h] [rbp+17h] BYREF

  v60 = 0LL;
  v58 = 0;
  v56 = 0;
  if ( *((_BYTE *)this + 321) )
  {
    v4 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)v4 + 1) = -1LL;
    *((_QWORD *)v4 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v5 = (const unsigned __int16 **)((char *)this + 264);
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((_QWORD *)this + 53),
                         *((_QWORD *)this + 33),
                         3LL,
                         16,
                         &v56,
                         (char *)this + 472,
                         (char *)this + 480,
                         (char *)this + 504,
                         v4,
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
    v4 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)v4 + 1) = -1LL;
    *((_QWORD *)v4 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v5 = (const unsigned __int16 **)((char *)this + 264);
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((_QWORD *)this + 36),
                         *((_QWORD *)this + 33),
                         3LL,
                         16,
                         &v56,
                         (char *)this + 472,
                         (char *)this + 480,
                         (char *)this + 504,
                         v4,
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
    v5 = (const unsigned __int16 **)((char *)this + 264);
    DiscoveryService = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 64LL, &v60, &v58);
    if ( DiscoveryService < 0 )
    {
LABEL_21:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>(&DiscoveryService);
      v8 = &stru_18037E5F8;
      *((_BYTE *)this + 316) = 1;
      goto LABEL_7;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>(&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         v60,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
LABEL_23:
      CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(v14, &DiscoveryService);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      return;
    }
    v4 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v15 = DiscoverEndpointEx(
            0LL,
            *((_QWORD *)this + 53),
            *v5,
            3LL,
            0,
            &v56,
            (char *)this + 472,
            (char *)this + 480,
            (char *)this + 504,
            (char *)this + 448,
            0LL);
    DiscoveryService = v15;
    if ( v15 == -2145910766 )
      goto LABEL_25;
    if ( v15 < 0 )
      goto LABEL_53;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
    v7 = (char *)this + 320;
    if ( !*((_BYTE *)this + 320) )
    {
      v17 = *((_DWORD *)this + 118) == 0;
      goto LABEL_30;
    }
LABEL_74:
    v38 = (const unsigned __int16 **)((char *)this + 376);
    if ( !**((_WORD **)this + 47) )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 329) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E7D0, v39);
    }
    goto LABEL_76;
  }
  if ( *((_BYTE *)this + 323) )
  {
    *((_BYTE *)this + 323) = 0;
    *((_BYTE *)this + 317) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E560, a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E650, v18);
    v19 = (const unsigned __int16 *)*((_QWORD *)this + 47);
    v20 = (const unsigned __int16 *)*((_QWORD *)this + 44);
    v21 = (const unsigned __int16 *)*((_QWORD *)this + 33);
    v57 = 0;
    v22 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
            this,
            v21,
            v20,
            v19,
            1,
            v56,
            (enum _CorpDeviceResult *)&v57);
    DiscoveryService = v22;
    if ( v22 == -2145910768 )
    {
      CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
      if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
      {
LABEL_36:
        *((_BYTE *)this + 317) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E650, v25);
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
        *((_BYTE *)this + 315) = 0;
        *((_BYTE *)this + 325) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037DDD8, v26);
        v10 = &stru_18037E5C8;
        goto LABEL_10;
      }
LABEL_35:
      McTemplateU0qq_EventWriteTransfer(v24, &CorpDeviceManagementResult, 2149056528LL);
      goto LABEL_36;
    }
    if ( v22 >= 0 )
    {
      if ( v57 == 3 )
      {
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(
          &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
          3LL);
        CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>(&DiscoveryService);
        if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
          McTemplateU0qq_EventWriteTransfer(v31, &CorpDeviceManagementResult, (unsigned int)v22);
      }
      *((_BYTE *)this + 317) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E650, v23);
      v10 = &stru_18037E680;
      *((_BYTE *)this + 318) = 1;
      goto LABEL_10;
    }
    DiscoveryService = -2145910768;
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
    {
LABEL_41:
      *((_BYTE *)this + 317) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E650, v28);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 315) = 0;
      *((_BYTE *)this + 324) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037DDD8, v30);
      v10 = &stru_18037E5A8;
      goto LABEL_10;
    }
    v29 = 2149056528LL;
LABEL_40:
    McTemplateU0qq_EventWriteTransfer(v27, &CorpDeviceManagementResult, v29);
    goto LABEL_41;
  }
  if ( !*((_BYTE *)this + 316) || !**((_WORD **)this + 36) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
      return;
    v5 = (const unsigned __int16 **)((char *)this + 264);
    v34 = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 0LL, &v60, &v58);
    DiscoveryService = v34;
    if ( v34 == -2145910758 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 424,
        v60,
        0xFFFFFFFFFFFFFFFFuLL);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 331) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E580, v35);
      *((_BYTE *)this + 315) = 0;
      goto LABEL_26;
    }
    if ( v34 < 0 )
      goto LABEL_21;
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>(&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         v60,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
      goto LABEL_23;
    v4 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v36 = DiscoverEndpointEx(
            0LL,
            *((_QWORD *)this + 53),
            *v5,
            3LL,
            0,
            &v56,
            (char *)this + 472,
            (char *)this + 480,
            (char *)this + 504,
            (char *)this + 448,
            0LL);
    DiscoveryService = v36;
    if ( v36 != -2145910766 )
    {
      if ( v36 < 0 )
      {
        CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>(&DiscoveryService);
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
        *((_BYTE *)this + 326) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E7D0, v37);
        v10 = &stru_18037E5F8;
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
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E560, v16);
    *((_BYTE *)this + 315) = 0;
LABEL_26:
    v10 = &stru_18037DDD8;
    goto LABEL_10;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    return;
  v4 = (char *)this + 448;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
  *((_QWORD *)this + 57) = -1LL;
  *((_QWORD *)this + 58) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
  *((_QWORD *)this + 64) = -1LL;
  *((_QWORD *)this + 65) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
  *((_QWORD *)this + 61) = -1LL;
  *((_QWORD *)this + 62) = -1LL;
  v5 = (const unsigned __int16 **)((char *)this + 264);
  v32 = DiscoverEndpointEx(
          0LL,
          *((_QWORD *)this + 36),
          *((_QWORD *)this + 33),
          3LL,
          0,
          &v56,
          (char *)this + 472,
          (char *)this + 480,
          (char *)this + 504,
          (char *)this + 448,
          0LL);
  DiscoveryService = v32;
  if ( v32 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037DDD8, v33);
    *v11 = 1;
LABEL_51:
    v10 = &stru_18037E560;
    goto LABEL_10;
  }
  if ( v32 < 0 )
    goto LABEL_53;
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
  DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 424,
                       *((_QWORD *)this + 36),
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( DiscoveryService < 0 )
    goto LABEL_23;
  v7 = (char *)this + 320;
  if ( *((_BYTE *)this + 320) )
    goto LABEL_74;
  v17 = *((_DWORD *)this + 118) == 0;
LABEL_30:
  if ( v17 )
  {
LABEL_5:
    *v7 = 1;
LABEL_6:
    v8 = &stru_18037E628;
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v8, v6);
LABEL_8:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 326) = 1;
LABEL_9:
    v10 = &stru_18037E7D0;
LABEL_10:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v10, v9);
    return;
  }
LABEL_12:
  if ( *v7 )
    goto LABEL_74;
  DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
                       this,
                       *(const unsigned __int16 **)v4);
  v12 = DiscoveryService;
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>(&DiscoveryService);
  if ( v12 >= 0 )
  {
    if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
      McGenEventWrite_EventWriteTransfer(
        MDM_ENTERPRISE_DIAGNOSTICS_Context,
        &EnterpriseDiagnosticsWebAuthSuccess,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v61);
  }
  else if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(v13, &EnterpriseDiagnosticsWebAuthFail, (unsigned int)v12);
  }
  if ( *((_BYTE *)this + 332) )
    return;
  if ( v12 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 330) = 1;
    goto LABEL_9;
  }
  v38 = (const unsigned __int16 **)((char *)this + 376);
LABEL_76:
  *((_BYTE *)this + 315) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037DDD8, v6);
  *(_WORD *)((char *)this + 313) = 256;
  *((_BYTE *)this + 321) = 0;
  *v11 = 0;
  *((_BYTE *)this + 331) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037DDB8, v40);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E580, v41);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037DDA0, v42);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E560, v43);
  *((_BYTE *)this + 317) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E650, v44);
  v45 = *v38;
  v46 = (const unsigned __int16 *)*((_QWORD *)this + 44);
  v47 = *v5;
  v59 = 0;
  v48 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
          this,
          v47,
          v46,
          v45,
          0,
          v56,
          (enum _CorpDeviceResult *)&v59);
  DiscoveryService = v48;
  v51 = v48;
  if ( v48 < 0 && (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
    McTemplateU0d_EventWriteTransfer(v49, &EnterpriseDiagnosticsEnrollViaUXFail, (unsigned int)v48);
  if ( v51 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037DDD8, v52);
    *((_BYTE *)this + 323) = 1;
    goto LABEL_51;
  }
  if ( v51 == -2145910768 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
      goto LABEL_36;
    goto LABEL_35;
  }
  if ( v51 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
      goto LABEL_41;
    v29 = (unsigned int)v51;
    goto LABEL_40;
  }
  if ( v59 == 3 )
  {
    SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      3LL);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq_EventWriteTransfer(v53, &CorpDeviceManagementResult, (unsigned int)v51);
  }
  *((_BYTE *)this + 317) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E650, v50);
  *((_BYTE *)this + 318) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E680, v54);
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
