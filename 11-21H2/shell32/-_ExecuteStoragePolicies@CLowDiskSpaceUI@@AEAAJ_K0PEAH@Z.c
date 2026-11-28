/*
 * XREFs of ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x18028375C
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1800DA85C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z @ 0x1800DB31C (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800E4A34 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x18016597E (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x18027DA78 (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1802819FC (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180283444 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int *a4)
{
  char v8; // r12
  BOOL v9; // esi
  int ShouldExecuteStoragePolicies; // r15d
  unsigned int v12; // ebx
  LSTATUS DWORD; // edi
  _SYSTEMTIME v14; // xmm0
  int StoragePolicySettings; // eax
  unsigned int v16; // edi
  LSTATUS v17; // eax
  unsigned int v18; // ecx
  LONG v19; // eax
  unsigned int v20; // ecx
  CLowDiskSpaceUI *v21; // rcx
  char v22; // al
  char v23; // [rsp+40h] [rbp-59h] BYREF
  char v24; // [rsp+41h] [rbp-58h] BYREF
  char v25[2]; // [rsp+42h] [rbp-57h] BYREF
  int v26; // [rsp+44h] [rbp-55h]
  int v27; // [rsp+48h] [rbp-51h] BYREF
  int v28; // [rsp+4Ch] [rbp-4Dh] BYREF
  int v29; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v30; // [rsp+54h] [rbp-45h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-41h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-31h] BYREF
  unsigned int v34; // [rsp+6Ch] [rbp-2Dh] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-29h] BYREF
  __int64 v36; // [rsp+78h] [rbp-21h] BYREF
  int v37; // [rsp+80h] [rbp-19h]
  unsigned int v38; // [rsp+84h] [rbp-15h]
  __int64 v39; // [rsp+88h] [rbp-11h]
  FILETIME FileTime1; // [rsp+90h] [rbp-9h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v30 = 0;
  v31 = 0;
  v26 = 0;
  v34 = 0;
  v33 = 0;
  v23 = 0;
  v8 = 0;
  v9 = 0;
  ShouldExecuteStoragePolicies = CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(this, a3, &v30, (int *)&v31);
  v29 = a3 >> 20;
  v28 = a2 >> 20;
  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39A,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a4 = 0;
  v12 = v31;
  v27 = ShouldExecuteStoragePolicies;
  if ( ShouldExecuteStoragePolicies < 0 )
    v9 = v31 == 0;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
            L"OptinToastFired",
            &v34);
  pcbData = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
              L"OptOutButtonClicked",
              &v33);
  GetSystemTime(&SystemTime);
  if ( SystemTime.wDay != *((_WORD *)this + 33) )
  {
    v14 = SystemTime;
    *((_DWORD *)this + 19) = 0;
    *(_SYSTEMTIME *)((char *)this + 60) = v14;
  }
  if ( ShouldExecuteStoragePolicies >= 0 )
  {
    v31 = 0;
    v37 = 0;
    v38 = v30;
    v39 = 8LL;
    v36 = 24LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastTrigger",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    v8 = 2;
    v27 = TriggerStoragePolicies(&v36);
    StoragePolicySettings = GetStoragePolicySettings(11LL, 0LL, &v31);
    v16 = StoragePolicySettings;
    if ( StoragePolicySettings < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C3,
        (int)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)StoragePolicySettings);
      return v16;
    }
    if ( v27 < 0 )
    {
      v26 = 1;
    }
    else
    {
      if ( v38 >= v30 || v31 )
      {
        v9 = 1;
LABEL_17:
        *a4 = 1;
        goto LABEL_39;
      }
      v26 = 2;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastFailure",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    goto LABEL_17;
  }
  if ( !v12 )
    goto LABEL_39;
  v31 = 0;
  v8 = 3;
  if ( (DWORD < 0 || !v34)
    && (SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"StoragePoliciesNotified",
          &v31) < 0
     || v31 != 1) )
  {
    goto LABEL_39;
  }
  if ( (pcbData & 0x80000000) == 0 && v33 )
    goto LABEL_39;
  pcbData = 8;
  v8 = 6;
  v17 = SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"NumReminderToastNotify",
          &v30);
  v18 = v30;
  if ( v17 < 0 )
    v18 = 0;
  v30 = v18;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &pcbData) < 0
    || SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &SystemTimeAsFileTime) < 0 )
  {
    v20 = v30;
  }
  else
  {
    v19 = CompareFileTime(&FileTime1, &SystemTimeAsFileTime);
    v20 = v30;
    if ( v19 > 0 )
      v20 = 0;
    v30 = v20;
  }
  v23 = v20;
  if ( v20 >= 3
    || SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &SystemTimeAsFileTime) >= 0
    && CLowDiskSpaceUI::_DurationFromNow(v21, &SystemTimeAsFileTime) <= 0x25B7F3D4000LL )
  {
LABEL_39:
    if ( !v9 && *((int *)this + 19) >= 50 )
      return 0LL;
    goto LABEL_41;
  }
  v8 = 7;
  v27 = CLowDiskSpaceUI::_DoStorageSenseToast((__int64)this, 2);
  if ( v27 >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"LastInstallTimeLowStorageNotify",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumReminderToastNotify",
      ++v30);
LABEL_41:
    v22 = v26;
    goto LABEL_42;
  }
  v22 = 7;
LABEL_42:
  ++*((_DWORD *)this + 19);
  v25[0] = v22;
  v24 = v8;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    (int *)&v34,
    (int *)&v33,
    &v29,
    &v28,
    &v27,
    v25,
    &v24,
    &v23);
  return 0LL;
}
