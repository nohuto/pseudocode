/*
 * XREFs of ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1806192E0
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x180055840 (SHCLSIDFromString.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?IsIconHeaderProperty@@YAHPEBG@Z @ 0x180618B5C (-IsIconHeaderProperty@@YAHPEBG@Z.c)
 *     ?IsShowDeskIconProperty@@YAHPEBG@Z @ 0x180618BB0 (-IsShowDeskIconProperty@@YAHPEBG@Z.c)
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x18061A520 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 *     ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z @ 0x18061AD18 (-_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18061AE8C (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z @ 0x18061B1A4 (-_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::Write(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  int v3; // ebp
  HRESULT State; // ebx
  CBackPropSheetPage *v8; // rcx
  int v9; // r8d
  int v10; // r8d
  PWSTR v12; // rax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r15
  __int64 v16; // r13
  LPCWSTR *i; // r12
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  CLSID pclsid; // [rsp+30h] [rbp-478h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszIconFile[264]; // [rsp+250h] [rbp-258h] BYREF

  v3 = 0;
  State = -2147024809;
  if ( a2 && a3 )
  {
    if ( a3->vt == 19 && *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_TILE") )
      State = CBackPropSheetPage::_SetNewWallpaperTile(v8, a3->cyVal.Lo, v9);
    if ( a3->vt == 8 )
    {
      if ( *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_Path") )
      {
        *((_DWORD *)this + 1368) = 1;
        return (unsigned int)CBackPropSheetPage::_SetNewWallpaper(
                               (CBackPropSheetPage *)((char *)this - 48),
                               a3->bstrVal,
                               v10);
      }
      if ( (unsigned int)IsIconHeaderProperty(a2) )
      {
        State = CBackPropSheetPage::_LoadState((CBackPropSheetPage *)((char *)this - 48));
        if ( State >= 0 )
        {
          StringCchCopyW((char *)psz, 260LL, (char *)a2 + 12);
          State = SHCLSIDFromString(psz, &pclsid);
          if ( State >= 0 )
          {
            v12 = StrChrW(a2 + 8, 0x3Au);
            State = -2147467259;
            if ( v12 )
            {
              StringCchCopyW((char *)psz, 260LL, (char *)v12 + 2);
              StringCchCopyW((char *)pszIconFile, 260LL, a3->pcVal);
              v13 = PathParseIconLocationW(pszIconFile);
              return (unsigned int)CBackPropSheetPage::_SetIconPath(
                                     (CBackPropSheetPage *)((char *)this - 48),
                                     &pclsid,
                                     psz,
                                     pszIconFile,
                                     v13);
            }
          }
        }
      }
    }
    else if ( a3->vt == 11 && (unsigned int)IsShowDeskIconProperty(a2) )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( aSp0[v14] );
      if ( StrCmpNIW(a2, L"SP_1", v14) )
      {
        v15 = 0LL;
        v16 = 656LL;
      }
      else
      {
        v15 = 6LL;
        v16 = 662LL;
      }
      for ( i = (LPCWSTR *)&off_1807106A8; ; i += 4 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( aSp0[v18] );
        if ( !lstrcmpiW(&a2[(unsigned int)v18], *i) )
          break;
        if ( (unsigned int)++v3 >= 6 )
          return (unsigned int)State;
      }
      v19 = a3->iVal == 0xFFFF;
      v20 = v3 + v16;
      if ( *((_DWORD *)this + 2 * v20) != v19 )
      {
        *((_DWORD *)this + 2 * v20) = v19;
        *((_DWORD *)this + 2 * v3 + 2 * v15 + 1313) = 1;
        *((_DWORD *)this + 1336) = 1;
      }
      return 0;
    }
  }
  return (unsigned int)State;
}
