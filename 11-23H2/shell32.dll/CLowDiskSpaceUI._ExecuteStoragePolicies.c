/*
 * XREFs of ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z
 * Callees:
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z
 *     ?_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int *a4)
{
  char v8; // r12
  BOOL v9; // esi
  signed int ShouldExecuteStoragePolicies; // r15d
  DWORD dwLowDateTime; // ebx
  LSTATUS DWORD; // edi
  CLowDiskSpaceUI *v14; // rcx
  _SYSTEMTIME v15; // xmm0
  LSTATUS ValueW; // eax
  CLowDiskSpaceUI *v17; // rcx
  bool v18; // sf
  CLowDiskSpaceUI *v19; // rcx
  int StoragePolicySettings; // eax
  unsigned int v21; // edi
  LSTATUS v22; // eax
  unsigned int v23; // ecx
  LONG v24; // eax
  unsigned int v25; // ecx
  CLowDiskSpaceUI *v26; // rcx
  char v27; // al
  char v28; // [rsp+40h] [rbp-69h] BYREF
  char v29; // [rsp+41h] [rbp-68h] BYREF
  _BYTE v30[2]; // [rsp+42h] [rbp-67h] BYREF
  int v31; // [rsp+44h] [rbp-65h]
  int v32; // [rsp+48h] [rbp-61h] BYREF
  int v33; // [rsp+4Ch] [rbp-5Dh] BYREF
  unsigned int v34; // [rsp+50h] [rbp-59h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-51h] BYREF
  _FILETIME pcbData; // [rsp+60h] [rbp-49h] BYREF
  unsigned int v37; // [rsp+68h] [rbp-41h] BYREF
  unsigned int v38; // [rsp+6Ch] [rbp-3Dh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-39h] BYREF
  unsigned int v40; // [rsp+78h] [rbp-31h] BYREF
  FILETIME FileTime1; // [rsp+80h] [rbp-29h] BYREF
  __int64 v42; // [rsp+88h] [rbp-21h] BYREF
  int v43; // [rsp+90h] [rbp-19h]
  unsigned int v44; // [rsp+94h] [rbp-15h]
  __int64 v45; // [rsp+98h] [rbp-11h]
  _SYSTEMTIME SystemTime; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v34 = 0;
  FileTime2.dwLowDateTime = 0;
  v31 = 0;
  v38 = 0;
  v40 = 0;
  v37 = 0;
  v8 = 0;
  v28 = 0;
  v9 = 0;
  ShouldExecuteStoragePolicies = CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(this, a3, &v34, (int *)&FileTime2);
  v33 = a3 >> 20;
  v32 = a2 >> 20;
  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1026LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a4 = 0;
  dwLowDateTime = FileTime2.dwLowDateTime;
  pcbData.dwLowDateTime = ShouldExecuteStoragePolicies;
  if ( ShouldExecuteStoragePolicies < 0 )
  {
    v9 = FileTime2.dwLowDateTime == 0;
  }
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
            L"OptinToastFired",
            &v38);
  FileTime2.dwLowDateTime = SHRegGetDWORD(
                              HKEY_CURRENT_USER,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                              L"FirstLaunchToastFired",
                              &v40);
  SystemTimeAsFileTime.dwLowDateTime = SHRegGetDWORD(
                                         HKEY_CURRENT_USER,
                                         L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                                         L"OptOutButtonClicked",
                                         &v37);
  GetSystemTime(&SystemTime);
  v14 = (CLowDiskSpaceUI *)*((unsigned __int16 *)this + 33);
  if ( SystemTime.wDay != (_WORD)v14 )
  {
    v15 = SystemTime;
    *((_DWORD *)this + 19) = 0;
    *(_SYSTEMTIME *)((char *)this + 60) = v15;
  }
  if ( ShouldExecuteStoragePolicies >= 0 )
  {
    FileTime2.dwLowDateTime = 0;
    CLowDiskSpaceUI::_GetIsMDMConfigured(v14, L"AllowStorageSenseGlobal", (unsigned int *)&FileTime2);
    if ( !FileTime2.dwLowDateTime )
    {
      FileTime2.dwLowDateTime = 0;
      pcbData.dwLowDateTime = 4;
      ValueW = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters",
                 L"StorageSenseVersion",
                 0x10u,
                 0LL,
                 &FileTime2,
                 (LPDWORD)&pcbData);
      v18 = ValueW < 0;
      if ( ValueW > 0 )
      {
        v18 = 1;
      }
      if ( !v18
        && FileTime2.dwLowDateTime >= 2
        && (int)CLowDiskSpaceUI::_GetOOBETime(v17, &FileTime1) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v19, &FileTime1) < 0xC92A69C000LL )
      {
        return 2147500037LL;
      }
    }
    v44 = v34;
    v45 = 8LL;
    pcbData.dwHighDateTime = 0;
    v42 = 24LL;
    v43 = 0;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastTrigger",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    v8 = 2;
    pcbData.dwLowDateTime = TriggerStoragePolicies((__int64)&v42);
    StoragePolicySettings = GetStoragePolicySettings(11LL, 0LL, (__int64)&pcbData.dwHighDateTime);
    v21 = StoragePolicySettings;
    if ( StoragePolicySettings < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1088LL,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)StoragePolicySettings);
      return v21;
    }
    if ( (pcbData.dwLowDateTime & 0x80000000) != 0 )
    {
      v31 = 1;
    }
    else
    {
      if ( v44 >= v34 || pcbData.dwHighDateTime )
      {
        v9 = 1;
LABEL_25:
        *a4 = 1;
        goto LABEL_49;
      }
      v31 = 2;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastFailure",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    goto LABEL_25;
  }
  if ( !dwLowDateTime )
  {
    goto LABEL_49;
  }
  pcbData.dwHighDateTime = 0;
  v8 = 3;
  if ( (DWORD < 0 || !v38)
    && ((FileTime2.dwLowDateTime & 0x80000000) != 0 || !v40)
    && (SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"StoragePoliciesNotified",
          &pcbData.dwHighDateTime) < 0
     || pcbData.dwHighDateTime != 1) )
  {
    goto LABEL_49;
  }
  if ( (SystemTimeAsFileTime.dwLowDateTime & 0x80000000) == 0 && v37 )
  {
    goto LABEL_49;
  }
  SystemTimeAsFileTime.dwLowDateTime = 8;
  v8 = 6;
  v22 = SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"NumReminderToastNotify",
          &v34);
  v23 = v34;
  if ( v22 < 0 )
  {
    v23 = 0;
  }
  v34 = v23;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         (LPDWORD)&SystemTimeAsFileTime) < 0
    || SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &FileTime2) < 0 )
  {
    v25 = v34;
  }
  else
  {
    v24 = CompareFileTime(&FileTime1, &FileTime2);
    v25 = v34;
    if ( v24 > 0 )
    {
      v25 = 0;
    }
    v34 = v25;
  }
  v28 = v25;
  if ( v25 >= 3
    || SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &FileTime2) >= 0
    && CLowDiskSpaceUI::_DurationFromNow(v26, &FileTime2) <= 0x25B7F3D4000LL )
  {
LABEL_49:
    if ( !v9 && *((int *)this + 19) >= 50 )
    {
      return 0LL;
    }
    goto LABEL_51;
  }
  v8 = 7;
  pcbData.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast((__int64)this, 2);
  if ( (pcbData.dwLowDateTime & 0x80000000) == 0 )
  {
    GetSystemTimeAsFileTime(&FileTime2);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"LastInstallTimeLowStorageNotify",
      3u,
      (BYTE *)&FileTime2,
      8u);
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumReminderToastNotify",
      ++v34);
  }
  else
  {
    v31 = 7;
  }
LABEL_51:
  v27 = v31;
  ++*((_DWORD *)this + 19);
  v30[0] = v27;
  v29 = v8;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    (int *)&v38,
    (int *)&v37,
    &v33,
    &v32,
    &pcbData,
    v30,
    &v29,
    &v28);
  return 0LL;
}
