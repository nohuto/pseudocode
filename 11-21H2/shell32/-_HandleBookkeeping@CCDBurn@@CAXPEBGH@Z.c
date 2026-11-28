/*
 * XREFs of ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x18007C6C8
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x18007C5C0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800FDAAC (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x18020BC0C (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 */

void __fastcall CCDBurn::_HandleBookkeeping(const unsigned __int16 *a1, int a2)
{
  DWORD i; // esi
  __int64 v4; // rdx
  unsigned __int16 *v5; // rcx
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax
  __int64 v8; // rdx
  unsigned __int16 *v9; // rax
  __int64 v10; // r8
  unsigned __int16 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v14; // r9
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // rax
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v18[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+258h] [rbp+150h] BYREF

  if ( a1 )
  {
    CCDBurn::_UpdateDiscInfo(a1, 0, a2);
  }
  else if ( !RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
               0,
               0x20019u,
               &hKey) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      v4 = 260LL;
      v5 = v18;
      do
      {
        if ( v4 == -2147483386 )
          break;
        v6 = *(unsigned __int16 *)((char *)v5 + (char *)L"\\\\?\\" - (char *)v18);
        if ( !v6 )
          break;
        *v5++ = v6;
        --v4;
      }
      while ( v4 );
      v7 = v5 - 1;
      if ( v4 )
        v7 = v5;
      *v7 = 0;
      if ( v4 && (int)StringCchCatW(v18, 260LL, (char *)Name) >= 0 )
      {
        v8 = 260LL;
        v9 = v18;
        do
        {
          if ( !*v9 )
            break;
          ++v9;
          --v8;
        }
        while ( v8 );
        v10 = (260 - v8) & -(__int64)(v8 != 0);
        if ( v8 )
        {
          v11 = &v18[v10];
          v12 = 260 - v10;
          if ( v10 != 260 )
          {
            v13 = 2147483646LL;
            v14 = (char *)((char *)L"\\" - (char *)v11);
            do
            {
              if ( !v13 )
                break;
              v15 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
              if ( !v15 )
                break;
              *v11 = v15;
              --v13;
              ++v11;
              --v12;
            }
            while ( v12 );
          }
          v16 = v11 - 1;
          if ( v12 )
            v16 = v11;
          *v16 = 0;
          if ( v12 )
            CCDBurn::_UpdateDiscInfo(v18, 1, a2);
        }
      }
    }
    RegCloseKey(hKey);
  }
}
