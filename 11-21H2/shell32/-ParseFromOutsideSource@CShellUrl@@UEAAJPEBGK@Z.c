/*
 * XREFs of ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1803AB730
 * Callers:
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1803AA868 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x1803BEE60 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetUrlSchemeW @ 0x1800EC6A0 (GetUrlSchemeW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x180316F1C (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1803ABE04 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1803AC2DC (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x1803AC310 (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1803ACD30 (-_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x1803ACD98 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x1803ACE98 (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1803ACF80 (-_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x1803ACFE0 (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x1803AD628 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1803AD870 (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x1803AD914 (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1803AD9C4 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1803ADB64 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 */

__int64 __fastcall CShellUrl::ParseFromOutsideSource(CShellUrl *this, char *pszStr2, unsigned int a3)
{
  unsigned int v3; // r14d
  signed int v6; // ebx
  char *v7; // r13
  char *v8; // rdi
  int UrlSchemeW; // eax
  int v10; // r15d
  int v11; // ecx
  unsigned int v12; // r8d
  unsigned int v13; // r9d
  signed int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  int v17; // eax
  unsigned int v18; // r9d
  const unsigned __int16 *v19; // rdx
  DWORD v20; // eax
  HWND v21; // rdx
  WCHAR *v22; // r12
  __int64 v23; // r8
  int v24; // ecx
  int ppv; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+40h] [rbp-C0h]
  int v28; // [rsp+44h] [rbp-BCh]
  BOOL v29; // [rsp+48h] [rbp-B8h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[4]; // [rsp+58h] [rbp-A8h] BYREF
  int v32[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v33[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)Buffer = pszStr2;
  v29 = 0;
  v3 = a3;
  v32[0] = 0;
  v28 = 0;
  v6 = -2147467259;
  v7 = 0LL;
  if ( (a3 & 0x80u) != 0 || (v27 = 1, !(unsigned int)SHWindowsPolicy(&POLID_NoRun)) )
    v27 = 0;
  *((_DWORD *)this + 15) = v3;
  v8 = (char *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v8 )
    return (unsigned int)-2147024882;
  if ( *(_WORD *)pszStr2 )
  {
    CShellUrl::Reset(this);
    if ( StrCmpNICW(L"vnd.ms.radio:", (LPCWSTR)pszStr2, 13) )
      SHExpandEnvironmentStringsW(pszStr2, v8, 2084LL);
    else
      StringCchCopyW(v8, 2084LL, pszStr2 + 26);
    PathRemoveBlanksW((LPWSTR)v8);
    Str_SetPtrW((LPWSTR *)this + 3, (LPCWSTR)v8);
    UrlSchemeW = GetUrlSchemeW((const WCHAR *)v8);
    v10 = UrlSchemeW;
    if ( UrlSchemeW != 9 || !v27 )
    {
      if ( (v3 & 0x10) != 0 && ((unsigned int)(UrlSchemeW - 1) <= 1 || UrlSchemeW == 11) )
        UrlFixupW((PCWSTR)v8, (PWSTR)v8, 0x824u);
      if ( v10 != 9 || (v6 = CShellUrl::_ParseQuickParse(this, (const unsigned __int16 *)v8, v3), v6 < 0) )
      {
        v6 = CShellUrl::_ParseDrive(this, (const unsigned __int16 *)v8);
        if ( v6 < 0 )
        {
          if ( (unsigned int)(v10 + 1) <= 0x1B
            && (v11 = 134225923, _bittest(&v11, v10 + 1))
            && (v3 & 2) == 0
            && (unsigned int)CShellUrl::_CanUseAdvParsing((CShellUrl *)0x8002003) )
          {
            v32[0] = 1;
            if ( PathIsUNCW((LPCWSTR)v8) )
            {
              v14 = CShellUrl::_ParseUNC(this, (const unsigned __int16 *)v8, v32, v13, ppv);
              v32[0] = 0;
              v6 = v14;
              goto LABEL_36;
            }
            v7 = v8;
            v6 = CShellUrl::_ParseDesktop(this, (PCWSTR)v8, v12);
            if ( v6 < 0 )
            {
              if ( *(_WORD *)v8 == 92 )
              {
                v32[0] = 0;
                v17 = CShellUrl::_ParseCurrentDriveRoot(this, (const unsigned __int16 *)v8, v15);
LABEL_31:
                v6 = v17;
                goto LABEL_36;
              }
              v6 = CShellUrl::_ParseCurrentDir(this, (const unsigned __int16 *)v8, v32, v16);
              if ( v6 < 0 )
              {
                v6 = CShellUrl::_ParseShellPath(this, (const unsigned __int16 *)v8, v32, v18);
                if ( v6 < 0 )
                {
                  v6 = CShellUrl::_ParseVirtualNamespace(this, (PCWSTR)v8, v3);
                  if ( v6 < 0 )
                  {
                    v17 = CShellUrl::_ParseDosAppPath(this, (const unsigned __int16 *)v8, v3);
                    goto LABEL_31;
                  }
                }
              }
            }
          }
          else if ( (unsigned int)(v10 - 24) <= 1 )
          {
            LOBYTE(v3) = v3 | 0x40;
            v6 = 1;
          }
          else if ( v10 != 9 )
          {
            v32[0] = 1;
          }
        }
      }
    }
LABEL_36:
    if ( (int)CShellUrl::_CanContinue(this) >= 0 )
    {
      if ( v6 < 0 )
      {
        if ( !v32[0] && !v27 )
        {
          if ( (v3 & 1) == 0 )
          {
            if ( !v7 )
              v7 = v8;
            if ( CoCreateInstance(
                   &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
                   0LL,
                   1u,
                   &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
                   &hMem) >= 0 )
            {
              if ( !(*(unsigned int (__fastcall **)(HLOCAL, _QWORD, char *))(*(_QWORD *)hMem + 32LL))(
                      hMem,
                      (unsigned int)v6,
                      v8) )
              {
                if ( (int)PathGetComputerName((const unsigned __int16 *)v8, v19, v33, 0x104u) < 0 )
                {
                  v20 = FormatMessageW(0x1300u, 0LL, v6, 0x400u, Buffer, 0, 0LL);
                  v21 = (HWND)*((_QWORD *)this + 11);
                  if ( v20 )
                  {
                    ShellMessageBoxW(g_hinst, v21, (LPCWSTR)0x3043, (LPCWSTR)0x3040, 0x30u, v7, *(_QWORD *)Buffer);
                    v28 = 1;
                    LocalFree(*(HLOCAL *)Buffer);
                  }
                  else
                  {
                    v28 = 1;
                    ShellMessageBoxW(g_hinst, v21, (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x30u, v7);
                  }
                }
                else
                {
                  (*(void (__fastcall **)(HLOCAL, _QWORD, unsigned __int16 *, char *, signed int))(*(_QWORD *)hMem + 24LL))(
                    hMem,
                    *((_QWORD *)this + 11),
                    v33,
                    v8,
                    v6);
                  v28 = 1;
                }
              }
              (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
            }
          }
          goto LABEL_64;
        }
LABEL_52:
        if ( (v3 & 4) == 0 )
        {
          v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(0LL, 0x40u, 0x824uLL, &hMem);
          if ( v6 >= 0 )
          {
            SHExpandEnvironmentStringsW(*(_QWORD *)Buffer, v8, 2084LL);
            PathRemoveBlanksW((LPWSTR)v8);
            v22 = (WCHAR *)hMem;
            LODWORD(hMem) = 2084;
            v23 = 0LL;
            *v22 = 0;
            if ( (v3 & 0x40) != 0 )
            {
              v23 = 1LL;
              if ( v10 == 2 || v10 == -1 )
                v23 = 3LL;
            }
            v6 = CShellUrl::_ParseURLFromOutsideSource(this, v3 & 0x10 | 3, v23, v8, v22, &hMem);
            v29 = v6 == -2147023673;
            if ( v27 )
            {
              if ( v6 >= 0 )
              {
                v10 = GetUrlSchemeW(v22);
                if ( (unsigned int)(v10 + 1) > 0x1B || (v24 = 134226947, !_bittest(&v24, v10 + 1)) )
                  v27 = 0;
              }
            }
            LocalFree(v22);
          }
        }
        goto LABEL_64;
      }
      if ( v6 )
        goto LABEL_52;
    }
LABEL_64:
    if ( (int)CShellUrl::_CanContinue(this) >= 0 )
    {
      if ( v27 && ((unsigned int)(v10 + 1) <= 1 || v10 == 9) )
      {
        if ( (v3 & 1) == 0 )
          ShellMessageBoxW(g_hinst, *((HWND *)this + 11), (LPCWSTR)0x3042, (LPCWSTR)0x3040, 0x10u, v8);
        v6 = -2147024891;
        CShellUrl::Reset(this);
      }
      else if ( v6 < 0 && !v28 && (v3 & 1) == 0 && !v29 )
      {
        if ( !v7 )
          v7 = v8;
        ShellMessageBoxW(g_hinst, *((HWND *)this + 11), (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x10u, v7);
      }
    }
  }
  LocalFree(v8);
  return (unsigned int)v6;
}
