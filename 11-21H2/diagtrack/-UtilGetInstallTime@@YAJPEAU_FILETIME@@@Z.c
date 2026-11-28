/*
 * XREFs of ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x180110788
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801103F8 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z @ 0x18011094C (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z.c)
 *     WPP_SF_D @ 0x180177C28 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

__int64 __fastcall UtilGetInstallTime(LPFILETIME lpFileTime, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  _FILETIME QWORD; // rax
  HKEY v6; // rcx
  unsigned __int64 v7; // r9
  unsigned int v8; // ebx
  LSTATUS ValueW; // eax
  signed int LastError; // eax
  int pvData; // [rsp+28h] [rbp-48h]
  int pvDataa; // [rsp+28h] [rbp-48h]
  HKEY hkey; // [rsp+40h] [rbp-30h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-28h] BYREF
  SYSTEMTIME SystemTime; // [rsp+50h] [rbp-20h] BYREF

  pcbData = 16;
  SystemTime = 0LL;
  QWORD = (_FILETIME)UtilRegGetQWORD(
                       (HKEY)lpFileTime,
                       L"Software\\Microsoft\\WindowsUpdate\\Orchestrator\\Installation\\Target",
                       L"UpdateTimestamp",
                       a4,
                       (int *)&hkey,
                       pvData);
  if ( !(_DWORD)hkey
    || (QWORD = (_FILETIME)UtilRegGetQWORD(
                             v6,
                             L"Software\\Microsoft\\Shell\\OOBE",
                             L"OobeCompleteTime",
                             v7,
                             (int *)&hkey,
                             pvDataa),
        !(_DWORD)hkey) )
  {
    *lpFileTime = QWORD;
    return 0;
  }
  hkey = HKEY_LOCAL_MACHINE;
  ValueW = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats",
             0,
             0x101u,
             &hkey);
  if ( ValueW || (ValueW = RegGetValueW(hkey, 0LL, L"EndTimeStamp", 8u, 0LL, &SystemTime, &pcbData)) != 0 )
    v8 = ERROR_HR_FROM_WIN32(ValueW);
  else
    v8 = 0;
  if ( hkey && hkey != HKEY_LOCAL_MACHINE )
    RegCloseKey(hkey);
  if ( (v8 & 0x80000000) == 0 )
  {
    if ( !SystemTimeToFileTime(&SystemTime, lpFileTime) )
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 176LL, &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids, v8);
      return v8;
    }
    return 0;
  }
  return v8;
}
