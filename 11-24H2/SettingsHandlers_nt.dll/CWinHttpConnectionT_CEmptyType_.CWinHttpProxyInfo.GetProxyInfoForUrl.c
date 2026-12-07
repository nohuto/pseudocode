/*
 * XREFs of ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z
 * Callees:
 *     ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ
 *     ?Reset@?$SP@U_WINHTTP_PROXY_INFO@@V?$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfoForUrl(
        HINTERNET hSession,
        LPCWSTR lpcwszUrl,
        WINHTTP_PROXY_INFO **a3)
{
  WINHTTP_PROXY_INFO *v5; // r15
  const WCHAR *v6; // rbx
  unsigned int v7; // r14d
  int v8; // esi
  LPWSTR v9; // rdi
  LPWSTR lpszAutoConfigUrl; // rdi
  LPWSTR v11; // rdi
  BOOL fAutoDetect; // edi
  int StringCch; // eax
  int v14; // ecx
  BOOL ProxyForUrl; // edi
  BOOL v16; // edi
  LPWSTR lpszProxy; // rbx
  LPWSTR lpszProxyBypass; // rbx
  const unsigned __int16 *v19; // rcx
  unsigned int v20; // edi
  unsigned int v21; // ebx
  size_t v22; // r12
  WCHAR *v23; // rcx
  size_t Size; // [rsp+20h] [rbp-79h] BYREF
  const WCHAR *v26; // [rsp+28h] [rbp-71h] BYREF
  WINHTTP_PROXY_INFO pProxyInfo; // [rsp+30h] [rbp-69h] BYREF
  const WCHAR *v28; // [rsp+48h] [rbp-51h] BYREF
  void *v29; // [rsp+50h] [rbp-49h] BYREF
  LPWSTR v30; // [rsp+58h] [rbp-41h] BYREF
  LPWSTR v31; // [rsp+60h] [rbp-39h] BYREF
  LPWSTR v32; // [rsp+68h] [rbp-31h] BYREF
  LPWSTR v33; // [rsp+70h] [rbp-29h] BYREF
  LPWSTR v34; // [rsp+78h] [rbp-21h] BYREF
  WINHTTP_CURRENT_USER_IE_PROXY_CONFIG pProxyConfig; // [rsp+80h] [rbp-19h] BYREF
  WINHTTP_AUTOPROXY_OPTIONS pAutoProxyOptions; // [rsp+A0h] [rbp+7h] BYREF
  unsigned int v38; // [rsp+118h] [rbp+7Fh] BYREF

  v5 = 0LL;
  v29 = 0LL;
  memset(&pProxyInfo, 0, sizeof(pProxyInfo));
  v34 = 0LL;
  v33 = 0LL;
  memset(&pAutoProxyOptions, 0, sizeof(pAutoProxyOptions));
  memset(&pProxyConfig, 0, sizeof(pProxyConfig));
  v32 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v6 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v7 = 0;
  v38 = 0;
  LODWORD(Size) = 0;
  v8 = 0;
  pAutoProxyOptions.dwFlags = 2;
  if ( !WinHttpGetIEProxyConfigForCurrentUser(&pProxyConfig) )
  {
LABEL_8:
    if ( (int)CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetAutoProxyConfigUrl((__int64 *)&v28) >= 0 )
    {
      v6 = v28;
      v28 = 0LL;
      SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v26);
      v26 = v6;
    }
LABEL_10:
    if ( v6
      && ((pAutoProxyOptions.lpszAutoConfigUrl = v6,
           ProxyForUrl = WinHttpGetProxyForUrl(hSession, lpcwszUrl, &pAutoProxyOptions, &pProxyInfo))
       || (pAutoProxyOptions.dwFlags |= 0x10000u,
           v16 = WinHttpGetProxyForUrl(hSession, lpcwszUrl, &pAutoProxyOptions, &pProxyInfo))) )
    {
      lpszProxy = pProxyInfo.lpszProxy;
      SH<void *,SH_HGLOBAL>::Reset((void **)&v34);
      v34 = lpszProxy;
      lpszProxyBypass = pProxyInfo.lpszProxyBypass;
      SH<void *,SH_HGLOBAL>::Reset((void **)&v33);
      v33 = lpszProxyBypass;
    }
    else
    {
      v19 = pProxyConfig.lpszProxy;
      if ( pProxyConfig.lpszProxy )
      {
        if ( *pProxyConfig.lpszProxy && (*pProxyConfig.lpszProxy != 58 || pProxyConfig.lpszProxy[1]) )
        {
          pProxyInfo.dwAccessType = 3;
          pProxyInfo.lpszProxy = pProxyConfig.lpszProxy;
        }
        else
        {
          v19 = pProxyInfo.lpszProxy;
        }
        if ( pProxyConfig.lpszProxyBypass
          && *pProxyConfig.lpszProxyBypass
          && (*pProxyConfig.lpszProxyBypass != 58 || pProxyConfig.lpszProxyBypass[1]) )
        {
          pProxyInfo.lpszProxyBypass = pProxyConfig.lpszProxyBypass;
        }
LABEL_15:
        if ( v19 )
        {
          StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(v19, &v38);
          v8 = StringCch;
          if ( StringCch < 0 )
          {
            goto LABEL_4;
          }
          v20 = v38;
          v21 = v38 + 1;
          if ( v38 + 1 < v38 )
          {
            v8 = -2147024362;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
            v21 = v20;
          }
          else
          {
            v20 = v38 + 1;
            v8 = 0;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
          if ( v8 < 0 )
          {
            goto LABEL_32;
          }
          if ( pProxyInfo.lpszProxyBypass )
          {
            StringCch = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned long>(
                          pProxyInfo.lpszProxyBypass,
                          &Size);
            v8 = StringCch;
            if ( StringCch < 0 )
            {
              goto LABEL_4;
            }
          }
          v8 = 0;
          if ( v21 )
          {
            if ( (2 * v21) >> 1 == v21 )
            {
              v7 = 2 * v21;
            }
            else
            {
              v8 = -2147024362;
              CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
            }
          }
          else
          {
            v7 = 0;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
          if ( v8 < 0 )
          {
            goto LABEL_32;
          }
          v22 = (unsigned int)Size;
          if ( (unsigned int)Size + v7 < v7 )
          {
            v8 = -2147024362;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          }
          else
          {
            v7 += Size;
            v8 = 0;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
          if ( v8 < 0 )
          {
            goto LABEL_32;
          }
          if ( v7 + 24 < v7 )
          {
            v8 = -2147024362;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          }
          else
          {
            v7 += 24;
            v8 = 0;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
          if ( v8 < 0 )
          {
LABEL_32:
            v14 = v8;
            goto LABEL_5;
          }
          v5 = (WINHTTP_PROXY_INFO *)LocalAlloc(0x40u, v7);
          SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v29);
          if ( !v5 )
          {
            v29 = 0LL;
            v8 = -2147024882;
            goto LABEL_32;
          }
          *v5 = pProxyInfo;
          v5->lpszProxy = (LPWSTR)&v5[1];
          memcpy_0(&v5[1], pProxyInfo.lpszProxy, 2LL * v20);
          if ( (_DWORD)v22 )
          {
            v23 = &v5->lpszProxy[v20];
            v5->lpszProxyBypass = v23;
            memcpy_0(v23, pProxyInfo.lpszProxyBypass, v22);
          }
        }
        v29 = 0LL;
        *a3 = v5;
        goto LABEL_54;
      }
    }
    v19 = pProxyInfo.lpszProxy;
    goto LABEL_15;
  }
  v9 = pProxyConfig.lpszProxy;
  SH<void *,SH_HGLOBAL>::Reset((void **)&v32);
  v32 = v9;
  lpszAutoConfigUrl = pProxyConfig.lpszAutoConfigUrl;
  SH<void *,SH_HGLOBAL>::Reset((void **)&v31);
  v31 = lpszAutoConfigUrl;
  v11 = pProxyConfig.lpszProxyBypass;
  SH<void *,SH_HGLOBAL>::Reset((void **)&v30);
  v30 = v11;
  fAutoDetect = pProxyConfig.fAutoDetect;
  if ( !pProxyConfig.lpszAutoConfigUrl )
  {
LABEL_7:
    if ( !fAutoDetect )
    {
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                pProxyConfig.lpszAutoConfigUrl,
                &v26);
  v8 = StringCch;
  if ( StringCch >= 0 )
  {
    v6 = v26;
    goto LABEL_7;
  }
LABEL_4:
  v14 = StringCch;
LABEL_5:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
LABEL_54:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v28);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v26);
  SH<void *,SH_HGLOBAL>::Reset((void **)&v30);
  SH<void *,SH_HGLOBAL>::Reset((void **)&v31);
  SH<void *,SH_HGLOBAL>::Reset((void **)&v32);
  SH<void *,SH_HGLOBAL>::Reset((void **)&v33);
  SH<void *,SH_HGLOBAL>::Reset((void **)&v34);
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v29);
  return (unsigned int)v8;
}
