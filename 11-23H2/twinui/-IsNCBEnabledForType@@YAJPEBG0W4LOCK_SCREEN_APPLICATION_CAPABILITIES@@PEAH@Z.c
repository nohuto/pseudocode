/*
 * XREFs of ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180418EEC
 * Callers:
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180417228 (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 *     ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z @ 0x180418E8C (-IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C030 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180419068 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall IsNCBEnabledForType(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int v6; // ebx
  int v8; // r14d
  const wchar_t *v9; // rcx
  bool v10; // zf
  unsigned int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-BCh] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  HLOCAL hMem[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = 0;
  *a4 = 0;
  v8 = ValidateParams(a3, a1, hMem);
  if ( v8 >= 0 )
  {
    if ( a3 == 1 )
    {
      v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a3 == 2 )
    {
      v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a3 != 16 )
        v9 = L"BadKey";
    }
    if ( (int)StringCchPrintfW((unsigned __int16 *)SubKey, 260LL, L"%s\\%s\\%s", hMem[0], v9, a2) < 0 )
      goto LABEL_17;
    pdwType = 0;
    pcbData = 4;
    if ( RegGetValueW(HKEY_USERS, SubKey, L"NCBEnabled", 0x10000012u, &pdwType, &pvData, &pcbData) )
      goto LABEL_17;
    if ( pdwType == 4 )
    {
      v10 = pvData == 1;
      if ( pvData > 1 )
      {
LABEL_17:
        LocalFree(hMem[0]);
        return (unsigned int)v8;
      }
    }
    else
    {
      if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
        goto LABEL_17;
      v10 = (_WORD)pvData == 49;
    }
    LOBYTE(v6) = v10;
    *a4 = v6;
    goto LABEL_17;
  }
  return (unsigned int)v8;
}
