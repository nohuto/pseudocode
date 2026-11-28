/*
 * XREFs of ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x1802D1F40
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1802D24D4 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800DAC40 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1E74 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801A110C (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x1802C37C8 (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1802CEDEC (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1802D1AF0 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x1802D2994 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 *     ?_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z @ 0x1802D2B18 (-_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z @ 0x1802D2DB0 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z.c)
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
  DWORD pcbData; // [rsp+60h] [rbp-49h] BYREF
  unsigned int v37; // [rsp+64h] [rbp-45h] BYREF
  unsigned int v38; // [rsp+68h] [rbp-41h] BYREF
  unsigned int v39; // [rsp+6Ch] [rbp-3Dh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-39h] BYREF
  unsigned int v41; // [rsp+78h] [rbp-31h] BYREF
  FILETIME FileTime1; // [rsp+80h] [rbp-29h] BYREF
  __int64 v43; // [rsp+88h] [rbp-21h] BYREF
  int v44; // [rsp+90h] [rbp-19h]
  unsigned int v45; // [rsp+94h] [rbp-15h]
  __int64 v46; // [rsp+98h] [rbp-11h]
  _SYSTEMTIME SystemTime; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v34 = 0;
  FileTime2.dwLowDateTime = 0;
  v31 = 0;
  v39 = 0;
  v41 = 0;
  v38 = 0;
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
      (void *)0x402,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a4 = 0;
  dwLowDateTime = FileTime2.dwLowDateTime;
  pcbData = ShouldExecuteStoragePolicies;
  if ( ShouldExecuteStoragePolicies < 0 )
    v9 = FileTime2.dwLowDateTime == 0;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
            L"OptinToastFired",
            &v39);
  FileTime2.dwLowDateTime = SHRegGetDWORD(
                              HKEY_CURRENT_USER,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                              L"FirstLaunchToastFired",
                              &v41);
  SystemTimeAsFileTime.dwLowDateTime = SHRegGetDWORD(
                                         HKEY_CURRENT_USER,
                                         L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                                         L"OptOutButtonClicked",
                                         &v38);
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
    CLowDiskSpaceUI::_GetIsMDMConfigured(v14, L"AllowStorageSenseGlobal", (int *)&FileTime2);
    if ( !FileTime2.dwLowDateTime )
    {
      FileTime2.dwLowDateTime = 0;
      pcbData = 4;
      ValueW = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters",
                 L"StorageSenseVersion",
                 0x10u,
                 0LL,
                 &FileTime2,
                 &pcbData);
      v18 = ValueW < 0;
      if ( ValueW > 0 )
        v18 = 1;
      if ( !v18
        && FileTime2.dwLowDateTime >= 2
        && CLowDiskSpaceUI::_GetOOBETime(v17, &FileTime1) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v19, &FileTime1) < 0xC92A69C000LL )
      {
        return 2147500037LL;
      }
    }
    v45 = v34;
    v46 = 8LL;
    v37 = 0;
    v43 = 24LL;
    v44 = 0;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastTrigger",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    v8 = 2;
    pcbData = TriggerStoragePolicies(&v43);
    StoragePolicySettings = GetStoragePolicySettings(11LL, 0LL, &v37);
    v21 = StoragePolicySettings;
    if ( StoragePolicySettings < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x440,
        (int)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)StoragePolicySettings);
      return v21;
    }
    if ( (pcbData & 0x80000000) != 0 )
    {
      v31 = 1;
    }
    else
    {
      if ( v45 >= v34 || v37 )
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
    goto LABEL_49;
  v37 = 0;
  v8 = 3;
  if ( (DWORD < 0 || !v39)
    && ((FileTime2.dwLowDateTime & 0x80000000) != 0 || !v41)
    && (SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"StoragePoliciesNotified",
          &v37) < 0
     || v37 != 1) )
  {
    goto LABEL_49;
  }
  if ( (SystemTimeAsFileTime.dwLowDateTime & 0x80000000) == 0 && v38 )
    goto LABEL_49;
  SystemTimeAsFileTime.dwLowDateTime = 8;
  v8 = 6;
  v22 = SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"NumReminderToastNotify",
          &v34);
  v23 = v34;
  if ( v22 < 0 )
    v23 = 0;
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
      v25 = 0;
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
      return 0LL;
    goto LABEL_51;
  }
  v8 = 7;
  pcbData = CLowDiskSpaceUI::_DoStorageSenseToast((__int64)this, 2);
  if ( (pcbData & 0x80000000) == 0 )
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
    (int *)&v39,
    (int *)&v38,
    &v33,
    &v32,
    (int *)&pcbData,
    v30,
    &v29,
    &v28);
  return 0LL;
}
