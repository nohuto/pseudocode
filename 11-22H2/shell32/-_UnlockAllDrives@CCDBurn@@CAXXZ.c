/*
 * XREFs of ?_UnlockAllDrives@CCDBurn@@CAXXZ @ 0x1800BCD08
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800BCBE0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_LockDrive@CCDBurn@@CAHPEBGH@Z @ 0x18026920C (-_LockDrive@CCDBurn@@CAHPEBGH@Z.c)
 */

void CCDBurn::_UnlockAllDrives(void)
{
  DWORD i; // edi
  __int64 v1; // rdx
  unsigned __int16 *v2; // rcx
  unsigned __int16 v3; // ax
  unsigned __int16 *v4; // rax
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v6[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+258h] [rbp+150h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      v1 = 260LL;
      v2 = v6;
      do
      {
        if ( v1 == -2147483386 )
          break;
        v3 = *(unsigned __int16 *)((char *)v2 + (char *)L"\\\\?\\" - (char *)v6);
        if ( !v3 )
          break;
        *v2++ = v3;
        --v1;
      }
      while ( v1 );
      v4 = v2 - 1;
      if ( v1 )
        v4 = v2;
      *v4 = 0;
      if ( v1 )
      {
        if ( (int)StringCchCatW(v6, 260LL, (char *)Name) >= 0 )
          CCDBurn::_LockDrive(v6, 0);
      }
    }
    RegCloseKey(hKey);
  }
}
