/*
 * XREFs of ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callers:
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z
 *     ?Reset@CShellUrl@@QEAAJXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetUrlSchemeW
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____0
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::ParseFromOutsideSource(CShellUrl *this, char *pszStr2, int a3)
{
  int v3; // r14d
  signed int v6; // ebx
  __int64 v7; // r12
  char *v8; // rdi
  int UrlSchemeW; // eax
  int v10; // r15d
  int v11; // ecx
  signed int v12; // eax
  signed int v13; // eax
  const unsigned __int16 *v14; // rdx
  char IsEnabled; // al
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  HWND v19; // rdx
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // r9
  HWND v23; // rdx
  char v24; // r8
  WCHAR *v25; // r13
  int v26; // ecx
  char v27; // al
  __int64 v28; // rcx
  __int64 v29; // r9
  HWND v30; // rdx
  char v31; // al
  __int64 v32; // rcx
  __int64 v33; // r9
  HWND v34; // rdx
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+40h] [rbp-C0h]
  int v38; // [rsp+44h] [rbp-BCh]
  BOOL v39; // [rsp+48h] [rbp-B8h]
  WCHAR Buffer[4]; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-A8h] BYREF
  int v42[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v43[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)Buffer = pszStr2;
  v39 = 0;
  v3 = a3;
  v42[0] = 0;
  v38 = 0;
  v6 = -2147467259;
  v7 = 0LL;
  if ( (a3 & 0x80u) != 0 || (v37 = 1, !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoRun)) )
  {
    v37 = 0;
  }
  *((_DWORD *)this + 15) = v3;
  v8 = (char *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v8 )
  {
    return (unsigned int)-2147024882;
  }
  if ( *(_WORD *)pszStr2 )
  {
    CShellUrl::Reset(this);
    if ( StrCmpNICW(L"vnd.ms.radio:", (LPCWSTR)pszStr2, 13) )
    {
      SHExpandEnvironmentStringsW((__int64)pszStr2, (__int64)v8, 2084LL);
    }
    else
    {
      StringCchCopyW(v8, 2084LL, pszStr2 + 26);
    }
    PathRemoveBlanksW((LPWSTR)v8);
    Str_SetPtrW((LPWSTR *)this + 3, (LPCWSTR)v8);
    UrlSchemeW = GetUrlSchemeW((const WCHAR *)v8);
    v10 = UrlSchemeW;
    if ( UrlSchemeW != 9 || !v37 )
    {
      if ( (v3 & 0x10) != 0 && ((unsigned int)(UrlSchemeW - 1) <= 1 || UrlSchemeW == 11) )
      {
        UrlFixupW((PCWSTR)v8, (PWSTR)v8, 0x824u);
      }
      if ( v10 != 9
        || (v6 = CShellUrl::_ParseQuickParse((LPITEMIDLIST *)this, (const unsigned __int16 *)v8, v3), v6 < 0) )
      {
        v6 = CShellUrl::_ParseDrive(this, (WCHAR *)v8);
        if ( v6 < 0 )
        {
          if ( (unsigned int)(v10 + 1) <= 0x1B
            && (v11 = 134225923, _bittest(&v11, v10 + 1))
            && (v3 & 2) == 0
            && CShellUrl::_CanUseAdvParsing((CShellUrl *)0x8002003) )
          {
            v42[0] = 1;
            if ( PathIsUNCW((LPCWSTR)v8) )
            {
              v12 = CShellUrl::_ParseUNC(this, (WCHAR *)v8, v42);
              v42[0] = 0;
              v6 = v12;
              goto LABEL_36;
            }
            v7 = (__int64)v8;
            v6 = CShellUrl::_ParseDesktop((LPCWSTR *)this, (PCWSTR)v8);
            if ( v6 < 0 )
            {
              if ( *(_WORD *)v8 == 92 )
              {
                v42[0] = 0;
                v13 = CShellUrl::_ParseCurrentDriveRoot(this, (const unsigned __int16 *)v8);
LABEL_31:
                v6 = v13;
                goto LABEL_36;
              }
              v6 = CShellUrl::_ParseCurrentDir((ITEMIDLIST **)this, (WCHAR *)v8, v42);
              if ( v6 < 0 )
              {
                v6 = CShellUrl::_ParseShellPath((HDPA *)this, (WCHAR *)v8, v42);
                if ( v6 < 0 )
                {
                  v6 = CShellUrl::_ParseVirtualNamespace(this, (PCWSTR)v8, v3);
                  if ( v6 < 0 )
                  {
                    v13 = CShellUrl::_ParseDosAppPath(this, v8, v3);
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
            v42[0] = 1;
          }
        }
      }
    }
LABEL_36:
    if ( (int)CShellUrl::_CanContinue(this) >= 0 )
    {
      if ( v6 < 0 )
      {
        if ( !v42[0] && !v37 )
        {
          if ( (v3 & 1) == 0 )
          {
            if ( !v7 )
            {
              v7 = (__int64)v8;
            }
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
                if ( (int)PathGetComputerName((const unsigned __int16 *)v8, v14, v43, 0x104u) < 0 )
                {
                  if ( FormatMessageW(0x1300u, 0LL, v6, 0x400u, Buffer, 0, 0LL) )
                  {
                    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl);
                    v19 = (HWND)*((_QWORD *)this + 11);
                    if ( IsEnabled )
                    {
                      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0(
                        v16,
                        v19,
                        v17,
                        v18,
                        (__int64)ppv,
                        v7,
                        *(__int64 *)Buffer);
                    }
                    else
                    {
                      ShellMessageBoxW(g_hinst, v19, (LPCWSTR)0x3043, (LPCWSTR)0x3040, 0x30u, v7, *(_QWORD *)Buffer);
                    }
                    v38 = 1;
                    LocalFree(*(HLOCAL *)Buffer);
                  }
                  else
                  {
                    v38 = 1;
                    v20 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl);
                    v23 = (HWND)*((_QWORD *)this + 11);
                    if ( v20 )
                    {
                      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____0(
                        v21,
                        v23,
                        (const WCHAR *)0x3041,
                        v22,
                        0x30u,
                        v7);
                    }
                    else
                    {
                      ShellMessageBoxW(g_hinst, v23, (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x30u, v7);
                    }
                  }
                }
                else
                {
                  (*(void (__fastcall **)(HLOCAL, _QWORD, unsigned __int16 *, char *, signed int))(*(_QWORD *)hMem + 24LL))(
                    hMem,
                    *((_QWORD *)this + 11),
                    v43,
                    v8,
                    v6);
                  v38 = 1;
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
            SHExpandEnvironmentStringsW(*(__int64 *)Buffer, (__int64)v8, 2084LL);
            PathRemoveBlanksW((LPWSTR)v8);
            wcscpy(Buffer, L"ࠤ");
            v24 = 0;
            *(_WORD *)hMem = 0;
            if ( (v3 & 0x40) != 0 )
            {
              v24 = 1;
              if ( v10 == 2 || v10 == -1 )
              {
                v24 = 3;
              }
            }
            v25 = (WCHAR *)hMem;
            v6 = CShellUrl::_ParseURLFromOutsideSource(
                   (__int64)this,
                   v3 & 0x10 | 3u,
                   v24,
                   (unsigned __int16 *)v8,
                   (char *)hMem,
                   (DWORD *)Buffer);
            v39 = v6 == -2147023673;
            if ( v37 )
            {
              if ( v6 >= 0 )
              {
                v10 = GetUrlSchemeW(v25);
                if ( (unsigned int)(v10 + 1) > 0x1B || (v26 = 134226947, !_bittest(&v26, v10 + 1)) )
                {
                  v37 = 0;
                }
              }
            }
            LocalFree(v25);
          }
        }
        goto LABEL_69;
      }
      if ( v6 )
      {
        goto LABEL_57;
      }
    }
LABEL_69:
    if ( (int)CShellUrl::_CanContinue(this) >= 0 )
    {
      if ( v37 && (v10 == 9 || (unsigned int)(v10 + 1) <= 1) )
      {
        if ( (v3 & 1) == 0 )
        {
          v27 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl);
          v30 = (HWND)*((_QWORD *)this + 11);
          if ( v27 )
          {
            MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____0(
              v28,
              v30,
              (const WCHAR *)0x3042,
              v29,
              0x10u,
              (__int64)v8);
          }
          else
          {
            ShellMessageBoxW(g_hinst, v30, (LPCWSTR)0x3042, (LPCWSTR)0x3040, 0x10u, v8);
          }
        }
        v6 = -2147024891;
        CShellUrl::Reset(this);
      }
      else if ( v6 < 0 && !v38 && (v3 & 1) == 0 && v6 != -2147021872 && !v39 )
      {
        if ( !v7 )
        {
          v7 = (__int64)v8;
        }
        v31 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl);
        v34 = (HWND)*((_QWORD *)this + 11);
        if ( v31 )
        {
          MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____0(
            v32,
            v34,
            (const WCHAR *)0x3041,
            v33,
            0x10u,
            v7);
        }
        else
        {
          ShellMessageBoxW(g_hinst, v34, (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x10u, v7);
        }
      }
    }
  }
  LocalFree(v8);
  return (unsigned int)v6;
}
