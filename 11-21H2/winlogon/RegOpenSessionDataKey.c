/*
 * XREFs of RegOpenSessionDataKey @ 0x140032ED4
 * Callers:
 *     WluiStartup @ 0x140032C74 (WluiStartup.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000ED00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

__int64 __fastcall RegOpenSessionDataKey(unsigned int a1, __int64 a2, HKEY *a3)
{
  LSTATUS v5; // eax
  unsigned __int32 v6; // ebx
  int v7; // eax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  WCHAR SubKey[8]; // [rsp+38h] [rbp-20h] BYREF

  v5 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\SessionData",
         0,
         8u,
         &hKey);
  *a3 = 0LL;
  v6 = v5;
  if ( !v5 )
  {
    v7 = StringCchPrintfW((unsigned __int16 *)SubKey, 8LL, L"%d", a1);
    if ( v7 < 0 )
      v6 = (unsigned __int16)v7;
    else
      v6 = RegOpenKeyExW(hKey, SubKey, 0, 0x1000Bu, a3);
    RegCloseKey(hKey);
  }
  return v6;
}
