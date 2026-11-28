/*
 * XREFs of ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1802CDF34
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z @ 0x1802D3180 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@_K0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AC0B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800DA3B0 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1CBC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801A0C9C (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ??$As@UISyncRootManagerPriv@@@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C3090 (--$As@UISyncRootManagerPriv@@@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x1802C6880 (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1802D1C90 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_GetIsFHConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x1802D286C (-_GetIsFHConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x1802D2948 (-_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x1802D2B34 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 *     ?_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x1802D2C54 (-_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z @ 0x1802D2CB8 (-_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z.c)
 *     LUAIsUserUACAdmin @ 0x1806939D4 (LUAIsUserUACAdmin.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CLowDiskSpaceUI::_CanShowStorageSenseToast(__int64 a1, int a2)
{
  unsigned int v4; // esi
  CLowDiskSpaceUI *v5; // rcx
  CLowDiskSpaceUI *v6; // rcx
  CLowDiskSpaceUI *v7; // rcx
  const unsigned __int16 *v8; // r8
  CLowDiskSpaceUI *v10; // rcx
  CLowDiskSpaceUI *v11; // rcx
  CLowDiskSpaceUI *v12; // rcx
  struct _FILETIME v13; // rbx
  int (__fastcall *v14)(struct _FILETIME, __int64 *); // rdi
  unsigned int v15; // r15d
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, _QWORD, GUID *, struct _FILETIME *); // rdi
  struct _FILETIME v18; // rbx
  int (__fastcall *v19)(struct _FILETIME, __int64 *); // rdi
  LPVOID v20; // rbx
  int (__fastcall *v21)(LPVOID, __int64, _QWORD, __int64 *); // rdi
  CLowDiskSpaceUI *v22; // rcx
  CLowDiskSpaceUI *v23; // rcx
  CLowDiskSpaceUI *v24; // rcx
  CLowDiskSpaceUI *v25; // rcx
  CLowDiskSpaceUI *v26; // rcx
  CLowDiskSpaceUI *v27; // rcx
  unsigned int v28; // [rsp+48h] [rbp-C0h] BYREF
  int v29; // [rsp+4Ch] [rbp-BCh] BYREF
  int v30; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v32[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v34; // [rsp+68h] [rbp-A0h] BYREF
  FILETIME FileTime2; // [rsp+70h] [rbp-98h] BYREF
  struct _FILETIME v36; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v37; // [rsp+80h] [rbp-88h] BYREF
  struct _FILETIME v38; // [rsp+88h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v40; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v41; // [rsp+9Ch] [rbp-6Ch] BYREF
  unsigned int v42; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-58h]
  __int64 v45; // [rsp+B8h] [rbp-50h]
  DWORD pcbData; // [rsp+C0h] [rbp-48h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v48; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v49; // [rsp+D8h] [rbp-30h]
  __int64 v50; // [rsp+E0h] [rbp-28h]
  FILETIME FileTime1; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR pszPath[264]; // [rsp+F8h] [rbp-10h] BYREF

  pcbData = 8;
  v4 = 0;
  v37 = 0;
  v32[0] = 0;
  v31 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v28 = 0;
  switch ( a2 )
  {
    case 6:
      LUAIsUserUACAdmin(&v28);
      if ( !v28 )
        return 0LL;
      memset_0(pszPath, 0, 0x208uLL);
      if ( !*(_DWORD *)(a1 + 40)
        || (int)StringCchPrintfW(pszPath, 260LL, L"%c:\\Windows.old", *(unsigned __int16 *)(a1 + 12)) < 0
        || !PathFileExistsW(pszPath) )
      {
        return 0LL;
      }
      break;
    case 5:
      v28 = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured((CLowDiskSpaceUI *)a1, L"AllowStorageSenseGlobal", (int *)&v28) >= 0
        && v28 )
      {
        return 0LL;
      }
      v29 = 0;
      if ( (int)GetStoragePolicySettings(0LL, 0LL, &v29) >= 0 && v29 == 1 )
        return 0LL;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"StoragePoliciesNotified",
             &v31) >= 0
        && v31 == 1
        || SHRegGetFILETIME(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
             L"LastInstallTimeLowStorageNotify",
             &FileTime2) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v7, &FileTime2) < 0xC92A69C000LL )
      {
        return 0LL;
      }
      v8 = L"OptinToastFired";
      return SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
               v8,
               v32) < 0
          || !v32[0];
    case 12:
      v29 = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured((CLowDiskSpaceUI *)a1, L"AllowStorageSenseGlobal", &v29) >= 0
        && v29 )
      {
        return 0LL;
      }
      if ( CLowDiskSpaceUI::_GetOOBETime(v10, &v36) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v11, &v36) < 0xC92A69C000LL )
      {
        return 0LL;
      }
      v28 = 0;
      if ( (int)GetStoragePolicySettings(0LL, 0LL, &v28) < 0
        || !v28
        || SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"StoragePoliciesNotified",
             &v31) >= 0
        && v31 == 1 )
      {
        return 0LL;
      }
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"StoragePoliciesChanged",
             &v40) >= 0
        && v40 == 1 )
      {
        return 0LL;
      }
      v8 = L"FirstLaunchToastFired";
      return SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
               v8,
               v32) < 0
          || !v32[0];
    case 8:
      v29 = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured(
                  (CLowDiskSpaceUI *)a1,
                  L"ConfigStorageSenseCloudContentDehydrationThreshold",
                  &v29) < 0
        || !v29 )
      {
        v30 = 0;
        if ( (int)GetStoragePolicySettings(0LL, 0LL, &v30) >= 0
          && v30
          && (SHRegGetFILETIME(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                L"LastInstallTimeLowStorageNotify",
                &FileTime2) < 0
           || CLowDiskSpaceUI::_DurationFromNow(v12, &FileTime2) >= 0xC92A69C000LL)
          && (SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"CloudfilePolicyConsent",
                &v41) < 0
           || !v41)
          && (SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"CloudConsentToastCount",
                &v42) < 0
           || v42 < 3) )
        {
          ppv = 0LL;
          v36 = 0LL;
          v33 = 0LL;
          v38 = 0LL;
          v43 = 0LL;
          v44 = 0LL;
          v45 = 0LL;
          v48 = 0LL;
          v49 = 0LL;
          v50 = 0LL;
          v28 = 0;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          if ( CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv) >= 0
            && (int)Microsoft::WRL::ComPtr<ISyncRootManager>::As<ISyncRootManagerPriv>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
                      (__int64 *)&v36) >= 0 )
          {
            v13 = v36;
            v14 = *(int (__fastcall **)(struct _FILETIME, __int64 *))(**(_QWORD **)&v36 + 24LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
            if ( ((__int64 (__fastcall *)(_QWORD, _QWORD))v14)(v13, &v33) >= 0
              && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 24LL))(v33, &v28) >= 0
              && v28 )
            {
              v15 = 0;
              while ( 1 )
              {
                v16 = v33;
                v17 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct _FILETIME *))(*(_QWORD *)v33 + 32LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
                if ( v17(v16, v15, &GUID_ca01c124_2769_4576_bf12_8a54ee671a86, &v38) >= 0 )
                {
                  v18 = v38;
                  v19 = *(int (__fastcall **)(struct _FILETIME, __int64 *))(**(_QWORD **)&v38 + 24LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
                  v44 = -1LL;
                  v45 = -1LL;
                  if ( ((__int64 (__fastcall *)(_QWORD, _QWORD))v19)(v18, &v43) >= 0 )
                  {
                    v20 = ppv;
                    v21 = *(int (__fastcall **)(LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)ppv + 136LL);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
                    v49 = -1LL;
                    v50 = -1LL;
                    if ( v21(v20, v43, 0LL, &v48) >= 0 )
                    {
                      v29 = 0;
                      if ( (int)GetStoragePolicySettings(1LL, v43, &v29) >= 0 && v29 )
                      {
LABEL_64:
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
                        goto LABEL_65;
                      }
                      SystemTimeAsFileTime = 0LL;
                      v34 = 0;
                      if ( (int)CfGetSyncRootInfoByPath(v48, 0LL, &SystemTimeAsFileTime, 8LL, &v34) >= 0 )
                        break;
                    }
                  }
                }
                if ( ++v15 >= v28 )
                  goto LABEL_64;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
              v4 = 1;
LABEL_65:
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
              return v4;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
      }
      return 0LL;
    case 9:
      v28 = 0;
      if ( SHRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"TestBackupReminderToast",
             &v28) >= 0
        && v28
        && ((unsigned int)CLowDiskSpaceUI::IsBackupReminderEnabled(v22) || v28 == 2) )
      {
        if ( SHRegGetFILETIME(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
               L"FirstProfileSeenTime",
               &v36) >= 0 )
        {
          if ( CLowDiskSpaceUI::_DurationFromNow(v23, &v36) >= 0x8F0D1800 )
          {
            v30 = 0;
            v29 = 0;
            LODWORD(v33) = 0;
            if ( ((int)CLowDiskSpaceUI::_GetIsFHConfigured((CLowDiskSpaceUI *)0x8F0D1800LL, &v30) < 0 || !v30)
              && ((int)CLowDiskSpaceUI::_GetIsWin7BackupConfigured(v24, &v29) < 0 || !v29)
              && ((int)CLowDiskSpaceUI::_GetIsKFMEnrolled(v25, (int *)&v33) < 0 || !(_DWORD)v33) )
            {
              v34 = 0;
              if ( SHRegGetDWORD(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                     L"BackupReminderToastCount",
                     &v34) < 0
                || v34 < 3 )
              {
                if ( SHRegGetFILETIME(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                       L"LastInstallTimeLowStorageNotify",
                       &FileTime2) >= 0 )
                  CLowDiskSpaceUI::_DurationFromNow(v26, &FileTime2);
                if ( SHRegGetFILETIME(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                       L"LastTimeBackupReminderNotify",
                       &v38) < 0
                  || CLowDiskSpaceUI::_DurationFromNow(v27, &v38) >= 0x47868C00 )
                {
                  return 1LL;
                }
              }
            }
          }
        }
        else
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          _RegSetKeyValueWithSDDL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
            L"FirstProfileSeenTime",
            3u,
            (BYTE *)&SystemTimeAsFileTime,
            8u);
        }
      }
      return 0LL;
  }
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &pcbData) < 0
    || CLowDiskSpaceUI::_DurationFromNow(v5, &FileTime1) < 0x10C388D000LL )
  {
    return 0LL;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"NumWinOldLowStorageNotify",
         &v37) >= 0 )
  {
    if ( SHRegGetFILETIME(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
           L"LastInstallTimeLowStorageNotify",
           &FileTime2) < 0 )
    {
LABEL_12:
      if ( a2 == 7 || v37 < 3 )
        return 1;
      return v4;
    }
    if ( CLowDiskSpaceUI::_DurationFromNow(v6, &FileTime2) >= 0xC92A69C000LL )
    {
      if ( CompareFileTime(&FileTime1, &FileTime2) <= 0 )
        goto LABEL_12;
      goto LABEL_91;
    }
    return 0LL;
  }
LABEL_91:
  v37 = 0;
  SHRegSetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    L"NumWinOldLowStorageNotify",
    0);
  return 1LL;
}
