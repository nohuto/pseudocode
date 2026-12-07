/*
 * XREFs of ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$QueueTask@V_lambda_575bad7dabccba58df5b635c3fda9d6c_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_575bad7dabccba58df5b635c3fda9d6c_@@@Z
 *     ??$QueueTask@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@Z
 *     ??$StorageToastClicks@KAEAJAEAK@Shell32LoggingTelemetry@@SAX$$QEAKAEAJAEAK@Z
 *     ??$StorageToastClicks@KAEAJH@Shell32LoggingTelemetry@@SAX$$QEAKAEAJ$$QEAH@Z
 *     ??$StorageToastClicks@KHAEAK@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAHAEAK@Z
 *     ??$StorageToastClicks@KHH@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAH1@Z
 *     ??$StorageToastClicks@KJAEAK@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAJAEAK@Z
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall LowDiskNotificationActivationCallback::Activate(
        LowDiskNotificationActivationCallback *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct NOTIFICATION_USER_INPUT_DATA *a4)
{
  __int64 v5; // rcx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // rdx
  signed int v8; // edi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64, LPVOID *); // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, LPVOID, __int64 *); // rdi
  char v13; // bl
  HRESULT v15; // ebx
  int v16; // eax
  int v17; // esi
  LPVOID v18; // rbx
  __int64 (__fastcall *v19)(LPVOID, __int64, __int64 *); // rdi
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, __int64 *); // rdi
  char v22; // bl
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h]
  HSTRING_HEADER v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h]
  HSTRING_HEADER v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v29[40]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v30; // [rsp+1D0h] [rbp+D0h] BYREF
  int v31; // [rsp+1D4h] [rbp+D4h] BYREF
  unsigned int v32; // [rsp+1D8h] [rbp+D8h] BYREF
  LPVOID ppv; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v34; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v35; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v36; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v37[2]; // [rsp+200h] [rbp+100h] BYREF
  _OWORD v38[20]; // [rsp+210h] [rbp+110h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  v30 = 0;
  if ( CompareStringOrdinal(a3, -1, L"command:DeleteWinOld_Yes", -1, 0) == 2 )
  {
    v32 = 0;
    v30 = 0;
    v31 = 0;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,int,int>(&v31, (int *)&v30, (int *)&v32);
    wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v38,
      (__int64)"WinOldLowStorageCleanup");
    *(_QWORD *)&v38[0] = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::StartActivity(
      (Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v38,
      a3);
    wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v29,
      (__int64)v38);
    v29[0] = (volatile signed __int32 *)&Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    Windows::Internal::ComTaskPool::QueueTask<_lambda_68629a2cfc93c9567073a2a3da4bf69e_>(v5, (__int64)v29);
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup(v29);
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((volatile signed __int32 **)v38);
    return 0LL;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:DeleteWinOld_No", -1, 0) == 2 )
  {
    v6 = L"NumWinOldLowStorageNotify";
    v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking";
    goto LABEL_43;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:StoragePolicies_ReminderToast", -1, 0) == 2 )
  {
    v32 = SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
            L"OptOutButtonClicked",
            1);
    v31 = 1;
    v30 = 1;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,int>((int *)&v30, (int *)&v32, &v31);
    return 0LL;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:LaunchStoragePolicies", -1, 0) == 2 )
  {
    v35 = 0LL;
    v36 = 0LL;
    ppv = 0LL;
    v34 = 0LL;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
           v24,
           &v36);
    if ( v8 < 0 )
    {
      goto LABEL_13;
    }
    v9 = v36;
    v10 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v36 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v25, L"ms-settings:storagepolicies", 0x1Cu, 0x1Bu);
    v30 = 3;
    v8 = v10(v9, v26, &ppv);
    if ( v8 < 0 )
    {
      goto LABEL_13;
    }
    v28 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v27, L"Windows.System.Launcher", 0x18u, 0x17u);
    v30 = 7;
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(v28, &v35);
    if ( v8 < 0
      || (v11 = v35,
          v12 = *(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v35 + 64LL),
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34),
          v8 = v12(v11, ppv, &v34),
          v8 < 0) )
    {
LABEL_13:
      v13 = 0;
    }
    else
    {
      v13 = 1;
    }
    if ( v13 )
    {
      v8 = 0;
    }
    v32 = v8;
    v31 = 0;
    v30 = 2;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,int>((int *)&v30, (int *)&v32, &v31);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
    if ( v8 >= 0 )
    {
      return (unsigned int)v8;
    }
    return 0LL;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:LaunchSystemStorage", -1, 0) == 2 )
  {
    ppv = 0LL;
    v38[0] = *(_OWORD *)L"page=SettingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v38[1] = *(_OWORD *)L"tingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v38[2] = *(_OWORD *)L"eStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v38[3] = *(_OWORD *)L"SenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v38[4] = *(_OWORD *)L"rageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v38[5] = *(_OWORD *)L"view&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v38[6] = *(_OWORD *)L"get=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v38[7] = *(_OWORD *)L"emSettings_StorageSense_SystemDrive&invoke=true";
    v38[8] = *(_OWORD *)L"gs_StorageSense_SystemDrive&invoke=true";
    v38[9] = *(_OWORD *)L"geSense_SystemDrive&invoke=true";
    v38[10] = *(_OWORD *)L"SystemDrive&invoke=true";
    v38[11] = *(_OWORD *)L"ive&invoke=true";
    v38[12] = *(_OWORD *)L"ke=true";
    v31 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v15 = CoCreateInstance(
            &CLSID_ApplicationActivationManager,
            0LL,
            4u,
            &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
            &ppv);
    v30 = v15;
    if ( v15 >= 0 )
    {
      v15 = CoAllowSetForegroundWindow((IUnknown *)ppv, 0LL);
      v30 = v15;
      if ( v15 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _OWORD *, _QWORD, int *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                v38,
                0LL,
                &v31);
        if ( v15 >= 0 )
        {
          v15 = 0;
        }
        v30 = v15;
      }
    }
    v32 = 0;
    LODWORD(v34) = 3;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,int>((int *)&v34, (int *)&v30, (int *)&v32);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( v15 < 0 )
    {
      return 0LL;
    }
    return (unsigned int)v15;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:CloudAgeOut_Enable", -1, 0) == 2 )
  {
    v30 = 0;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"CloudConsentToastCount",
      &v30);
    LODWORD(v34) = 0;
    v31 = 4;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,int,unsigned long &>(&v31, (int *)&v34, (int *)&v30);
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"CloudConsentToastCount",
      3);
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"CloudfilePolicyConsent",
      1);
    v16 = Windows::Internal::ComTaskPool::QueueTask<_lambda_575bad7dabccba58df5b635c3fda9d6c_>();
    v15 = v16;
    if ( v16 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2221LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v16);
    return (unsigned int)v15;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:CloudAgeOut_Dismiss", -1, 0) == 2 )
  {
    v30 = 0;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"CloudConsentToastCount",
      &v30);
    LODWORD(v34) = 1223;
    v31 = 4;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long,unsigned long &>(&v31, (int *)&v34, (int *)&v30);
    v6 = L"CloudConsentToastCount";
    v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy";
    goto LABEL_43;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:Backup_Enable", -1, 0) != 2 )
  {
    if ( CompareStringOrdinal(a3, -1, L"command:Backup_Dismiss", -1, 0) != 2 )
    {
      return 0LL;
    }
    v32 = 0;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
      L"BackupReminderToastCount",
      &v32);
    LODWORD(v34) = 1223;
    v31 = 5;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long,unsigned long &>(&v31, (int *)&v34, (int *)&v32);
    v6 = L"BackupReminderToastCount";
    v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder";
LABEL_43:
    SHRegSetDWORD(HKEY_CURRENT_USER, v7, v6, 3);
    return 0LL;
  }
  v37[0] = 0LL;
  ppv = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v27, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v17 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
          v28,
          (__int64 *)&ppv);
  if ( v17 < 0 )
  {
    goto LABEL_37;
  }
  v18 = ppv;
  v19 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v25, L"ms-settings:backup", 0x13u, 0x12u);
  v30 = 24;
  v17 = v19(v18, v26, &v35);
  if ( v17 < 0 )
  {
    goto LABEL_37;
  }
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.System.Launcher", 0x18u, 0x17u);
  v30 = 56;
  v17 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(v24, v37);
  if ( v17 < 0
    || (v20 = v37[0],
        v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v37[0] + 64LL),
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36),
        v17 = v21(v20, v35, &v36),
        v17 < 0) )
  {
LABEL_37:
    v22 = 0;
  }
  else
  {
    v22 = 1;
  }
  if ( v22 )
  {
    v17 = 0;
  }
  LODWORD(v34) = v17;
  v32 = 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
    L"BackupReminderToastCount",
    &v32);
  v31 = 5;
  Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(&v31, (int *)&v34, (int *)&v32);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v37);
  return (unsigned int)v17;
}
