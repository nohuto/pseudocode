/*
 * XREFs of ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18042CB10
 * Callers:
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x18042BC7C (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x18043FC70 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x180052A98 (GetUrlSchemeW.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180087D44 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Str_SetPtrW @ 0x1800C80E0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A9A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____0 @ 0x18011F600 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short____0.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0 @ 0x18011F70C (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0BB2 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x18038C0AC (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x18042D274 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x18042D754 (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x18042E1C4 (-_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x18042E22C (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x18042E32C (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18042E414 (-_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x18042E474 (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x18042EAD4 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x18042ED3C (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x18042EDE0 (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x18042EE90 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x18042F030 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 */

__int64 __fastcall CShellUrl::ParseFromOutsideSource(CShellUrl *this, char *pszStr2, unsigned int a3)
{
  unsigned int v3; // r14d
  signed int v6; // ebx
  __int64 v7; // r12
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
  char IsEnabled; // al
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  HWND v24; // rdx
  char v25; // al
  __int64 v26; // rcx
  __int64 v27; // r9
  HWND v28; // rdx
  __int64 v29; // r8
  WCHAR *v30; // r13
  int v31; // ecx
  char v32; // al
  __int64 v33; // rcx
  __int64 v34; // r9
  HWND v35; // rdx
  char v36; // al
  __int64 v37; // rcx
  __int64 v38; // r9
  HWND v39; // rdx
  int ppv; // [rsp+20h] [rbp-E0h]
  LPVOID *ppva; // [rsp+20h] [rbp-E0h]
  int v43; // [rsp+40h] [rbp-C0h]
  int v44; // [rsp+44h] [rbp-BCh]
  BOOL v45; // [rsp+48h] [rbp-B8h]
  WCHAR Buffer[4]; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-A8h] BYREF
  int v48[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v49[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)Buffer = pszStr2;
  v45 = 0;
  v3 = a3;
  v48[0] = 0;
  v44 = 0;
  v6 = -2147467259;
  v7 = 0LL;
  if ( (a3 & 0x80u) != 0 || (v43 = 1, !(unsigned int)SHWindowsPolicy(&POLID_NoRun)) )
    v43 = 0;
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
    if ( UrlSchemeW != 9 || !v43 )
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
            v48[0] = 1;
            if ( PathIsUNCW((LPCWSTR)v8) )
            {
              v14 = CShellUrl::_ParseUNC(this, (const unsigned __int16 *)v8, v48, v13, ppv);
              v48[0] = 0;
              v6 = v14;
              goto LABEL_36;
            }
            v7 = (__int64)v8;
            v6 = CShellUrl::_ParseDesktop(this, (PCWSTR)v8, v12);
            if ( v6 < 0 )
            {
              if ( *(_WORD *)v8 == 92 )
              {
                v48[0] = 0;
                v17 = CShellUrl::_ParseCurrentDriveRoot(this, (const unsigned __int16 *)v8, v15);
LABEL_31:
                v6 = v17;
                goto LABEL_36;
              }
              v6 = CShellUrl::_ParseCurrentDir(this, (const unsigned __int16 *)v8, v48, v16);
              if ( v6 < 0 )
              {
                v6 = CShellUrl::_ParseShellPath(this, (const unsigned __int16 *)v8, v48, v18);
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
            v48[0] = 1;
          }
        }
      }
    }
LABEL_36:
    if ( (int)CShellUrl::_CanContinue(this) >= 0 )
    {
      if ( v6 < 0 )
      {
        if ( !v48[0] && !v43 )
        {
          if ( (v3 & 1) == 0 )
          {
            if ( !v7 )
              v7 = (__int64)v8;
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
                if ( (int)PathGetComputerName((const unsigned __int16 *)v8, v19, v49, 0x104u) < 0 )
                {
                  if ( FormatMessageW(0x1300u, 0LL, v6, 0x400u, Buffer, 0, 0LL) )
                  {
                    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl);
                    v24 = (HWND)*((_QWORD *)this + 11);
                    if ( IsEnabled )
                      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0(
                        v21,
                        v24,
                        v22,
                        v23,
                        (__int64)ppva,
                        v7,
                        *(__int64 *)Buffer);
                    else
                      ShellMessageBoxW(g_hinst, v24, (LPCWSTR)0x3043, (LPCWSTR)0x3040, 0x30u, v7, *(_QWORD *)Buffer);
                    v44 = 1;
                    LocalFree(*(HLOCAL *)Buffer);
                  }
                  else
                  {
                    v44 = 1;
                    v25 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl);
                    v28 = (HWND)*((_QWORD *)this + 11);
                    if ( v25 )
                      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____0(
                        v26,
                        v28,
                        (const WCHAR *)0x3041,
                        v27,
                        0x30u,
                        v7);
                    else
                      ShellMessageBoxW(g_hinst, v28, (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x30u, v7);
                  }
                }
                else
                {
                  (*(void (__fastcall **)(HLOCAL, _QWORD, unsigned __int16 *, char *, signed int))(*(_QWORD *)hMem + 24LL))(
                    hMem,
                    *((_QWORD *)this + 11),
                    v49,
                    v8,
                    v6);
                  v44 = 1;
                }
              }
              (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
            }
          }
          goto LABEL_69;
        }
LABEL_57:
        if ( (v3 & 4) == 0 )
        {
          v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(0LL, 64, 0x824uLL, &hMem);
          if ( v6 >= 0 )
          {
            SHExpandEnvironmentStringsW(*(_QWORD *)Buffer, v8, 2084LL);
            PathRemoveBlanksW((LPWSTR)v8);
            wcscpy(Buffer, L"ࠤ");
            v29 = 0LL;
            *(_WORD *)hMem = 0;
            if ( (v3 & 0x40) != 0 )
            {
              v29 = 1LL;
              if ( v10 == 2 || v10 == -1 )
                v29 = 3LL;
            }
            v30 = (WCHAR *)hMem;
            v6 = CShellUrl::_ParseURLFromOutsideSource(this, v3 & 0x10 | 3, v29, v8, hMem, Buffer);
            v45 = v6 == -2147023673;
            if ( v43 )
            {
              if ( v6 >= 0 )
              {
                v10 = GetUrlSchemeW(v30);
                if ( (unsigned int)(v10 + 1) > 0x1B || (v31 = 134226947, !_bittest(&v31, v10 + 1)) )
                  v43 = 0;
              }
            }
            LocalFree(v30);
          }
        }
        goto LABEL_69;
      }
      if ( v6 )
        goto LABEL_57;
    }
LABEL_69:
    if ( (int)CShellUrl::_CanContinue(this) >= 0 )
    {
      if ( v43 && (v10 == 9 || (unsigned int)(v10 + 1) <= 1) )
      {
        if ( (v3 & 1) == 0 )
        {
          v32 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl);
          v35 = (HWND)*((_QWORD *)this + 11);
          if ( v32 )
            MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____0(
              v33,
              v35,
              (const WCHAR *)0x3042,
              v34,
              0x10u,
              (__int64)v8);
          else
            ShellMessageBoxW(g_hinst, v35, (LPCWSTR)0x3042, (LPCWSTR)0x3040, 0x10u, v8);
        }
        v6 = -2147024891;
        CShellUrl::Reset(this);
      }
      else if ( v6 < 0 && !v44 && (v3 & 1) == 0 && v6 != -2147021872 && !v45 )
      {
        if ( !v7 )
          v7 = (__int64)v8;
        v36 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl);
        v39 = (HWND)*((_QWORD *)this + 11);
        if ( v36 )
          MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____0(
            v37,
            v39,
            (const WCHAR *)0x3041,
            v38,
            0x10u,
            v7);
        else
          ShellMessageBoxW(g_hinst, v39, (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x10u, v7);
      }
    }
  }
  LocalFree(v8);
  return (unsigned int)v6;
}
