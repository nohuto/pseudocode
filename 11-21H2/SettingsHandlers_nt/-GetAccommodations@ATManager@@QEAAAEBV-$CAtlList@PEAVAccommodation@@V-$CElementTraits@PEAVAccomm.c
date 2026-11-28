/*
 * XREFs of ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801F8820
 * Callers:
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801F7394 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801F8244 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801FABF0 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801FF088 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     _o_malloc_0 @ 0x18000FF28 (_o_malloc_0.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F91F0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATManager::GetAccommodations(__int64 a1)
{
  HKEY v2; // rdi
  DWORD v3; // esi
  DWORD i; // edx
  struct Accommodation *v5; // r14
  __int64 v6; // r15
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  int v10; // r8d
  _QWORD *j; // rdx
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 **v14; // rax
  HKEY hKey[4]; // [rsp+40h] [rbp-79h] BYREF
  WCHAR Name[64]; // [rsp+60h] [rbp-59h] BYREF

  v2 = 0LL;
  hKey[2] = 0LL;
  hKey[3] = 0LL;
  hKey[0] = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs",
          0,
          0x20019u,
          hKey) )
  {
    v2 = hKey[0];
    hKey[1] = hKey[0];
    v3 = 0;
    for ( i = 0; ; i = v3 )
    {
      LODWORD(hKey[0]) = 64;
      if ( RegEnumKeyExW(v2, i, Name, (LPDWORD)hKey, 0LL, 0LL, 0LL, 0LL) == 259 )
        break;
      v5 = Accommodation::Open((const unsigned __int16 *)Name);
      if ( v5 )
      {
        v6 = *(_QWORD *)(a1 + 312);
        if ( !*(_QWORD *)(a1 + 336) )
        {
          v7 = *(unsigned int *)(a1 + 344);
          if ( *(_DWORD *)(a1 + 344) )
          {
            if ( 0xFFFFFFFFFFFFFFFFuLL / v7 < 0x18 )
              goto LABEL_22;
            v8 = 24 * v7;
          }
          else
          {
            v8 = 0LL;
          }
          v9 = o_malloc_0(v8 + 8);
          if ( !v9 )
LABEL_22:
            ATL::AtlThrowImpl(-2147024882);
          *v9 = *(_QWORD *)(a1 + 328);
          *(_QWORD *)(a1 + 328) = v9;
          v10 = *(_DWORD *)(a1 + 344);
          for ( j = &v9[2 * (v10 - 1) + 1 + (unsigned int)(v10 - 1)]; --v10 >= 0; j -= 3 )
          {
            *j = *(_QWORD *)(a1 + 336);
            *(_QWORD *)(a1 + 336) = j;
          }
        }
        v12 = *(__int64 **)(a1 + 336);
        v13 = *v12;
        v12[2] = (__int64)v5;
        *(_QWORD *)(a1 + 336) = v13;
        v12[1] = v6;
        *v12 = 0LL;
        ++*(_QWORD *)(a1 + 320);
        v14 = *(__int64 ***)(a1 + 312);
        if ( v14 )
          *v14 = v12;
        else
          *(_QWORD *)(a1 + 304) = v12;
        *(_QWORD *)(a1 + 312) = v12;
      }
      ++v3;
    }
  }
  if ( v2 )
    RegCloseKey(v2);
  return a1 + 304;
}
