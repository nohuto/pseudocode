/*
 * XREFs of ?ReadSingleUnreadMailCount@@YAJPEAUHKEY__@@PEAKPEAU_FILETIME@@PEAGH@Z @ 0x18029C1DC
 * Callers:
 *     SHGetUnreadMailCountW @ 0x1802A59E0 (SHGetUnreadMailCountW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall ReadSingleUnreadMailCount(HKEY hkey, unsigned int *a2, struct _FILETIME *a3, char *a4, int a5)
{
  unsigned int v9; // ebx
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Type; // [rsp+34h] [rbp-CCh] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-C8h] BYREF
  BYTE lpData[8]; // [rsp+40h] [rbp-C0h] BYREF
  char pvData[1024]; // [rsp+50h] [rbp-B0h] BYREF

  cbData = 4;
  v9 = RegQueryValueExW(hkey, L"MessageCount", 0LL, &Type, Data, &cbData);
  if ( !v9 )
  {
    if ( a2 && Type == 4 )
      *a2 = *(_DWORD *)Data;
    cbData = 8;
    v9 = RegQueryValueExW(hkey, L"TimeStamp", 0LL, &Type, lpData, &cbData);
    if ( !v9 )
    {
      if ( a3 && Type == 3 )
        *a3 = *(struct _FILETIME *)lpData;
      cbData = 1024;
      v9 = SHQueryValueExW(hkey, L"Application", 0LL, &Type, pvData, &cbData);
      if ( !v9 && a4 && Type == 1 && (int)StringCchCopyW(a4, a5, pvData) < 0 )
        return 122;
    }
  }
  return v9;
}
