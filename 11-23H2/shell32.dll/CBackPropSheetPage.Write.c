/*
 * XREFs of ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ
 *     ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z
 *     ?IsIconHeaderProperty@@YAHPEBG@Z
 *     ?IsShowDeskIconProperty@@YAHPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     SHCLSIDFromString
 */

__int64 __fastcall CBackPropSheetPage::Write(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  int v3; // ebp
  int State; // ebx
  CBackPropSheetPage *v8; // rcx
  PWSTR v10; // rax
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r15
  __int64 v14; // r13
  LPCWSTR *i; // r12
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  CLSID pclsid; // [rsp+30h] [rbp-478h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszIconFile[264]; // [rsp+250h] [rbp-258h] BYREF

  v3 = 0;
  State = -2147024809;
  if ( a2 && a3 )
  {
    if ( a3->vt == 19 && *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_TILE") )
    {
      State = CBackPropSheetPage::_SetNewWallpaperTile(v8, a3->lVal);
    }
    if ( a3->vt == 8 )
    {
      if ( *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_Path") )
      {
        *((_DWORD *)this + 1368) = 1;
        return (unsigned int)CBackPropSheetPage::_SetNewWallpaper((LPWSTR *)this - 6, a3->pcVal);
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
            v10 = StrChrW(a2 + 8, 0x3Au);
            State = -2147467259;
            if ( v10 )
            {
              StringCchCopyW((char *)psz, 260LL, (char *)v10 + 2);
              StringCchCopyW((char *)pszIconFile, 260LL, a3->pcVal);
              v11 = PathParseIconLocationW(pszIconFile);
              return (unsigned int)CBackPropSheetPage::_SetIconPath(
                                     (CBackPropSheetPage *)((char *)this - 48),
                                     &pclsid,
                                     psz,
                                     pszIconFile,
                                     v11);
            }
          }
        }
      }
    }
    else if ( a3->vt == 11 && (unsigned int)IsShowDeskIconProperty(a2) )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( aSp0[v12] );
      if ( StrCmpNIW(a2, L"SP_1", v12) )
      {
        v13 = 0LL;
        v14 = 656LL;
      }
      else
      {
        v13 = 6LL;
        v14 = 662LL;
      }
      for ( i = (LPCWSTR *)&off_1807105E8; ; i += 4 )
      {
        v16 = -1LL;
        do
        {
          ++v16;
        }
        while ( aSp0[v16] );
        if ( !lstrcmpiW(&a2[(unsigned int)v16], *i) )
        {
          break;
        }
        if ( (unsigned int)++v3 >= 6 )
        {
          return (unsigned int)State;
        }
      }
      v17 = a3->iVal == 0xFFFF;
      v18 = v3 + v14;
      if ( *((_DWORD *)this + 2 * v18) != v17 )
      {
        *((_DWORD *)this + 2 * v18) = v17;
        *((_DWORD *)this + 2 * v3 + 2 * v13 + 1313) = 1;
        *((_DWORD *)this + 1336) = 1;
      }
      return 0;
    }
  }
  return (unsigned int)State;
}
