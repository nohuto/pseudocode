/*
 * XREFs of ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800DAA68
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z @ 0x1800DA930 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@_K0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x1800DB220 (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x1800DB424 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800E4A34 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801622E0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x18016597E (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1801ED8A0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x1801FB418 (--1AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$As@UISyncRootManagerPriv@@@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027D270 (--$As@UISyncRootManagerPriv@@@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180283444 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_GetIsFHConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x180283C14 (-_GetIsFHConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x180283CF0 (-_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x180283EC8 (-_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     LUAIsUserUACAdmin @ 0x1805E5FA4 (LUAIsUserUACAdmin.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLowDiskSpaceUI::_CanShowStorageSenseToast(__int64 a1, int a2)
{
  unsigned int v4; // esi
  CLowDiskSpaceUI *v6; // rcx
  CLowDiskSpaceUI *v7; // rcx
  int v8; // r14d
  _FILETIME v9; // rbx
  int (__fastcall *v10)(_FILETIME, int *); // rdi
  unsigned int v11; // r15d
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, GUID *, struct _FILETIME *); // rdi
  struct _FILETIME v14; // rbx
  int (__fastcall *v15)(struct _FILETIME, __int64 *); // rdi
  struct _FILETIME v16; // rbx
  int (__fastcall *v17)(struct _FILETIME, __int64, _QWORD, __int64 *); // rdi
  CLowDiskSpaceUI *v18; // rcx
  CLowDiskSpaceUI *v19; // rcx
  CLowDiskSpaceUI *v20; // rcx
  CLowDiskSpaceUI *v21; // rcx
  CLowDiskSpaceUI *v22; // rcx
  CLowDiskSpaceUI *v23; // rcx
  CLowDiskSpaceUI *v24; // rcx
  CLowDiskSpaceUI *v25; // rcx
  struct _SECURITY_ATTRIBUTES *pcbData; // [rsp+30h] [rbp-D0h]
  unsigned int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v29; // [rsp+48h] [rbp-B8h] BYREF
  int v30[2]; // [rsp+50h] [rbp-B0h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v32; // [rsp+60h] [rbp-A0h] BYREF
  int v33[2]; // [rsp+68h] [rbp-98h] BYREF
  struct _FILETIME ppv; // [rsp+70h] [rbp-90h] BYREF
  struct _FILETIME v35; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v36; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v37; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v38; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v39; // [rsp+8Ch] [rbp-74h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-70h] BYREF
  DWORD v41; // [rsp+98h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  __int64 v46; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-38h]
  __int64 v48; // [rsp+D0h] [rbp-30h]
  WCHAR pszPath[264]; // [rsp+E0h] [rbp-20h] BYREF

  v41 = 8;
  v4 = 0;
  v32 = 0;
  v37 = 0;
  v36 = 0;
  v38 = 0;
  v39 = 0;
  v27 = 0;
  switch ( a2 )
  {
    case 6:
      LUAIsUserUACAdmin(&v27);
      if ( !v27 )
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
      v27 = 0;
      return ((int)CLowDiskSpaceUI::_GetIsMDMConfigured((CLowDiskSpaceUI *)a1, L"AllowStorageSenseGlobal", (int *)&v27) < 0
           || !v27)
          && (SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"StoragePoliciesNotified",
                &v36) < 0
           || v36 != 1)
          && ((int)SHRegGetFILETIME(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                     L"LastInstallTimeLowStorageNotify",
                     &FileTime2) < 0
           || CLowDiskSpaceUI::_DurationFromNow(v6, &FileTime2) >= 0xC92A69C000LL)
          && (SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"OptinToastFired",
                &v37) < 0
           || !v37);
    case 8:
      v33[0] = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured(
                  (CLowDiskSpaceUI *)a1,
                  L"ConfigStorageSenseCloudContentDehydrationThreshold",
                  v33) >= 0
        && v33[0] )
      {
        return 0LL;
      }
      v28 = 0;
      if ( (int)GetStoragePolicySettings(0LL, 0LL, &v28) < 0
        || !v28
        || (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastInstallTimeLowStorageNotify",
                  &FileTime2) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v7, &FileTime2) < 0xC92A69C000LL )
      {
        return 0LL;
      }
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"CloudfilePolicyConsent",
             &v38) >= 0
        && v38
        || SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"CloudConsentToastCount",
             &v39) >= 0
        && v39 >= 3 )
      {
        return 0LL;
      }
      ppv = 0LL;
      SystemTimeAsFileTime = 0LL;
      *(_QWORD *)v30 = 0LL;
      v35 = 0LL;
      v46 = 0LL;
      v47 = 0LL;
      v48 = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      v27 = 0;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v8 = 1;
      if ( CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, (LPVOID *)&ppv) >= 0
        && (int)Microsoft::WRL::ComPtr<ISyncRootManager>::As<ISyncRootManagerPriv>(&ppv, &SystemTimeAsFileTime) >= 0
        && (v9 = SystemTimeAsFileTime,
            v10 = *(int (__fastcall **)(_FILETIME, int *))(**(_QWORD **)&SystemTimeAsFileTime + 24LL),
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v30),
            ((__int64 (__fastcall *)(_QWORD, _QWORD))v10)(v9, v30) >= 0)
        && (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v30 + 24LL))(*(_QWORD *)v30, &v27) >= 0
        && v27 )
      {
        v11 = 0;
        while ( 1 )
        {
          v12 = *(_QWORD *)v30;
          v13 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct _FILETIME *))(**(_QWORD **)v30 + 32LL);
          Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v35);
          if ( v13(v12, v11, &GUID_f57e7b3a_ab96_4874_bb28_649ec76234c7, &v35) >= 0 )
          {
            v14 = v35;
            v15 = *(int (__fastcall **)(struct _FILETIME, __int64 *))(**(_QWORD **)&v35 + 24LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
            v47 = -1LL;
            v48 = -1LL;
            if ( ((__int64 (__fastcall *)(_QWORD, _QWORD))v15)(v14, &v46) >= 0 )
            {
              v16 = ppv;
              v17 = *(int (__fastcall **)(struct _FILETIME, __int64, _QWORD, __int64 *))(**(_QWORD **)&ppv + 136LL);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
              v44 = -1LL;
              v45 = -1LL;
              if ( ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v17)(v16, v46, 0LL, &v43) >= 0 )
              {
                *(_QWORD *)v33 = 0LL;
                v29 = 0;
                if ( (int)CfGetSyncRootInfoByPath(v43, 0LL, v33, 8LL, &v29) >= 0 )
                  break;
              }
            }
          }
          if ( ++v11 >= v27 )
            goto LABEL_42;
        }
      }
      else
      {
        v8 = 0;
      }
      v4 = v8;
LABEL_42:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v43);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v46);
      Microsoft::WRL::AgileRef::~AgileRef((Microsoft::WRL::AgileRef *)&v35);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(v30);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&SystemTimeAsFileTime);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&ppv);
      return v4;
    case 9:
      v27 = 0;
      if ( SHRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"TestBackupReminderToast",
             &v27) < 0
        || !v27
        || !(unsigned int)CLowDiskSpaceUI::IsBackupReminderEnabled(v18) && v27 != 2 )
      {
        return 0LL;
      }
      if ( (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                  L"FirstProfileSeenTime",
                  &v35) < 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        _RegSetKeyValueWithSDDL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
          L"FirstProfileSeenTime",
          3u,
          &SystemTimeAsFileTime,
          8u,
          pcbData);
        return 0LL;
      }
      if ( CLowDiskSpaceUI::_DurationFromNow(v19, &v35) < 0x8F0D1800 )
        return 0LL;
      v28 = 0;
      v33[0] = 0;
      v30[0] = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsFHConfigured((CLowDiskSpaceUI *)0x8F0D1800LL, &v28) >= 0 )
      {
        if ( v28 )
          return 0LL;
      }
      if ( (int)CLowDiskSpaceUI::_GetIsWin7BackupConfigured(v20, v33) >= 0 && v33[0] )
        return 0LL;
      if ( (int)CLowDiskSpaceUI::_GetIsKFMEnrolled(v21, v30) >= 0 && v30[0] )
        return 0LL;
      v29 = 0;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"BackupReminderToastCount",
             &v29) >= 0
        && v29 >= 3 )
      {
        return 0LL;
      }
      if ( (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastInstallTimeLowStorageNotify",
                  &FileTime2) >= 0 )
        CLowDiskSpaceUI::_DurationFromNow(v22, &FileTime2);
      return (int)SHRegGetFILETIME(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                    L"LastTimeBackupReminderNotify",
                    &ppv) < 0
          || CLowDiskSpaceUI::_DurationFromNow(v23, &ppv) >= 0x47868C00;
  }
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &v41) < 0
    || CLowDiskSpaceUI::_DurationFromNow(v24, &FileTime1) < 0x10C388D000LL )
  {
    return 0LL;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"NumWinOldLowStorageNotify",
         &v32) >= 0 )
  {
    if ( (int)SHRegGetFILETIME(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                L"LastInstallTimeLowStorageNotify",
                &FileTime2) < 0 )
    {
LABEL_71:
      if ( a2 == 7 || v32 < 3 )
        return 1;
      return v4;
    }
    if ( CLowDiskSpaceUI::_DurationFromNow(v25, &FileTime2) >= 0xC92A69C000LL )
    {
      if ( CompareFileTime(&FileTime1, &FileTime2) <= 0 )
        goto LABEL_71;
      goto LABEL_74;
    }
    return 0LL;
  }
LABEL_74:
  v32 = 0;
  SHRegSetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    L"NumWinOldLowStorageNotify",
    0);
  return 1LL;
}
