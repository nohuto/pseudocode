/*
 * XREFs of ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1800E50BC
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1803401AC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800E507C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_D @ 0x180167410 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

__int64 __fastcall UtilGetInstallTime(LPFILETIME lpFileTime)
{
  char v2; // si
  LSTATUS ValueW; // eax
  HKEY v4; // rbx
  unsigned int v5; // ebx
  char v7; // si
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  signed int LastError; // eax
  HKEY hkey; // [rsp+40h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-30h] BYREF
  DWORD v14; // [rsp+58h] [rbp-28h] BYREF
  SYSTEMTIME SystemTime; // [rsp+60h] [rbp-20h] BYREF

  hKey = 0LL;
  hkey = 0LL;
  v14 = 16;
  pcbData = 8;
  v2 = 0;
  SystemTime = 0LL;
  ValueW = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\WindowsUpdate\\Orchestrator\\Installation\\Target",
             0,
             0x101u,
             &hkey);
  if ( (ValueW || (ValueW = RegGetValueW(hkey, 0LL, L"UpdateTimestamp", 0x40u, 0LL, &hKey, &pcbData)) != 0)
    && (int)ERROR_HR_FROM_WIN32(ValueW) < 0 )
  {
    v4 = 0LL;
    v2 = 1;
    hKey = 0LL;
  }
  else
  {
    v4 = hKey;
  }
  if ( hkey )
    RegCloseKey(hkey);
  if ( !v2 )
    goto LABEL_9;
  hkey = 0LL;
  hKey = 0LL;
  pcbData = 8;
  v7 = 0;
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Shell\\OOBE", 0, 0x101u, &hKey);
  if ( (v8 || (v8 = RegGetValueW(hKey, 0LL, L"OobeCompleteTime", 0x40u, 0LL, &hkey, &pcbData)) != 0)
    && (int)ERROR_HR_FROM_WIN32(v8) < 0 )
  {
    v4 = 0LL;
    v7 = 1;
    hkey = 0LL;
  }
  else
  {
    v4 = hkey;
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( !v7 )
  {
LABEL_9:
    *lpFileTime = (_FILETIME)v4;
    return 0;
  }
  hkey = 0LL;
  v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats", 0, 0x101u, &hkey);
  if ( v9 || (v9 = RegGetValueW(hkey, 0LL, L"EndTimeStamp", 8u, 0LL, &SystemTime, &v14)) != 0 )
    v5 = ERROR_HR_FROM_WIN32(v9);
  else
    v5 = 0;
  if ( hkey )
    RegCloseKey(hkey);
  if ( (v5 & 0x80000000) == 0 )
  {
    if ( !SystemTimeToFileTime(&SystemTime, lpFileTime) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 160LL, &WPP_d359020317743459815fb0b1d01d3499_Traceguids, v5);
      return v5;
    }
    return 0;
  }
  return v5;
}
