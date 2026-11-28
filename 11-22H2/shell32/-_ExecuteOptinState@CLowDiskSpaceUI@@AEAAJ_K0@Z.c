/*
 * XREFs of ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x1802D1EE0
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1802D2674 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AC0B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800DA3B0 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1CBC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x1802C3968 (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1802CEF8C (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteOptinState(CLowDiskSpaceUI *this, unsigned __int64 a2, unsigned __int64 a3)
{
  char v4; // si
  int StorageDeviceLowDiskState2; // eax
  unsigned int v6; // ebx
  signed int v8; // edi
  char v9; // bl
  char v10; // [rsp+40h] [rbp-30h] BYREF
  char v11; // [rsp+41h] [rbp-2Fh] BYREF
  char v12[2]; // [rsp+42h] [rbp-2Eh] BYREF
  int v13; // [rsp+44h] [rbp-2Ch] BYREF
  int v14; // [rsp+48h] [rbp-28h] BYREF
  int v15; // [rsp+4Ch] [rbp-24h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+54h] [rbp-1Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v17 = 0;
  v16 = 0;
  v15 = 0;
  v4 = 4;
  v14 = a3 >> 20;
  v13 = a2 >> 20;
  v10 = 0;
  StorageDeviceLowDiskState2 = GetStorageDeviceLowDiskState2(0LL, 0LL, 0LL, &v15, 0LL, 0LL);
  v6 = StorageDeviceLowDiskState2;
  if ( StorageDeviceLowDiskState2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C6,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)StorageDeviceLowDiskState2);
    return v6;
  }
  if ( !v15 )
    return 2147947423LL;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptinToastFired",
    &v17);
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptOutButtonClicked",
    &v16);
  v8 = ResetStoragePolicySettings();
  if ( v8 >= 0 )
  {
    v8 = SetStoragePolicySettings(0LL, 0LL);
    if ( v8 < 0 || (v4 = 5, v8 = CLowDiskSpaceUI::_DoStorageSenseToast((__int64)this, 3), v8 < 0) )
    {
      v9 = v4;
    }
    else
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      _RegSetKeyValueWithSDDL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
        L"LastInstallTimeLowStorageNotify",
        3u,
        (BYTE *)&SystemTimeAsFileTime,
        8u);
      v9 = 0;
      SystemTimeAsFileTime.dwLowDateTime = SHRegSetDWORD(
                                             HKEY_CURRENT_USER,
                                             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                                             L"OptinToastFired",
                                             1);
      if ( (SystemTimeAsFileTime.dwLowDateTime & 0x80000000) != 0 )
      {
        v9 = 6;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v9 = 3;
  }
  SystemTimeAsFileTime.dwLowDateTime = v8;
LABEL_8:
  v11 = v4;
  v12[0] = v9;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    (int *)&v17,
    (int *)&v16,
    &v14,
    &v13,
    (int *)&SystemTimeAsFileTime,
    v12,
    &v11,
    &v10);
  return (unsigned int)v8;
}
