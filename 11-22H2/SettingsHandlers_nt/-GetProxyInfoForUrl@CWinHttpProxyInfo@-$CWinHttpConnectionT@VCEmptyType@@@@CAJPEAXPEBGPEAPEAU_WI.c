/*
 * XREFs of ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z @ 0x18023F514
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x180240BCC (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180084B4C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x180086514 (--$SafeCastNumber@_KK@@YAJ_KPEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180089900 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180090400 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@U_WINHTTP_PROXY_INFO@@V?$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ @ 0x180090450 (-Reset@-$SP@U_WINHTTP_PROXY_INFO@@V-$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ.c)
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x18023F3D0 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ @ 0x1802403EC (-Reset@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180240D48 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfoForUrl(
        HINTERNET hSession,
        LPCWSTR lpcwszUrl,
        WINHTTP_PROXY_INFO **a3)
{
  WINHTTP_PROXY_INFO *v6; // r15
  const WCHAR *v7; // rbx
  int v8; // esi
  LPWSTR v9; // rdi
  LPWSTR lpszAutoConfigUrl; // rdi
  LPWSTR v11; // rdi
  int v12; // r8d
  BOOL fAutoDetect; // edi
  int StringCch; // eax
  int v15; // ecx
  BOOL ProxyForUrl; // edi
  BOOL v17; // edi
  LPWSTR lpszProxy; // rbx
  LPWSTR lpszProxyBypass; // rbx
  const unsigned __int16 *v20; // rcx
  unsigned int v21; // r14d
  unsigned __int64 v22; // rdx
  int v23; // eax
  size_t v24; // rbx
  int v25; // ecx
  unsigned int v26; // edi
  unsigned int v27; // ebx
  WCHAR *v28; // rcx
  const WCHAR *v30; // [rsp+28h] [rbp-69h] BYREF
  WINHTTP_PROXY_INFO pProxyInfo; // [rsp+30h] [rbp-61h] BYREF
  const WCHAR *v32; // [rsp+48h] [rbp-49h] BYREF
  void *v33; // [rsp+50h] [rbp-41h] BYREF
  LPWSTR v34; // [rsp+58h] [rbp-39h] BYREF
  LPWSTR v35; // [rsp+60h] [rbp-31h] BYREF
  LPWSTR v36; // [rsp+68h] [rbp-29h] BYREF
  LPWSTR v37; // [rsp+70h] [rbp-21h] BYREF
  LPWSTR v38; // [rsp+78h] [rbp-19h] BYREF
  WINHTTP_CURRENT_USER_IE_PROXY_CONFIG pProxyConfig; // [rsp+80h] [rbp-11h] BYREF
  WINHTTP_AUTOPROXY_OPTIONS pAutoProxyOptions; // [rsp+A0h] [rbp+Fh] BYREF
  size_t Size; // [rsp+110h] [rbp+7Fh] BYREF

  v6 = 0LL;
  v33 = 0LL;
  memset(&pProxyInfo, 0, sizeof(pProxyInfo));
  v38 = 0LL;
  v37 = 0LL;
  memset(&pAutoProxyOptions, 0, sizeof(pAutoProxyOptions));
  memset(&pProxyConfig, 0, sizeof(pProxyConfig));
  v36 = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  v7 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v8 = 0;
  pAutoProxyOptions.dwFlags = 2;
  if ( !WinHttpGetIEProxyConfigForCurrentUser(&pProxyConfig) )
  {
LABEL_8:
    if ( (int)CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetAutoProxyConfigUrl((__int64 *)&v32) >= 0 )
    {
      v7 = v32;
      v32 = 0LL;
      SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v30);
      v30 = v7;
    }
LABEL_10:
    if ( v7
      && ((pAutoProxyOptions.lpszAutoConfigUrl = v7,
           ProxyForUrl = WinHttpGetProxyForUrl(hSession, lpcwszUrl, &pAutoProxyOptions, &pProxyInfo))
       || (pAutoProxyOptions.dwFlags |= 0x10000u,
           v17 = WinHttpGetProxyForUrl(hSession, lpcwszUrl, &pAutoProxyOptions, &pProxyInfo))) )
    {
      lpszProxy = pProxyInfo.lpszProxy;
      SH<void *,SH_HGLOBAL>::Reset(&v38);
      v38 = lpszProxy;
      lpszProxyBypass = pProxyInfo.lpszProxyBypass;
      SH<void *,SH_HGLOBAL>::Reset(&v37);
      v37 = lpszProxyBypass;
    }
    else
    {
      v20 = (const unsigned __int16 *)pProxyConfig.lpszProxy;
      if ( pProxyConfig.lpszProxy )
      {
        if ( *pProxyConfig.lpszProxy && (*pProxyConfig.lpszProxy != 58 || pProxyConfig.lpszProxy[1]) )
        {
          pProxyInfo.dwAccessType = 3;
          pProxyInfo.lpszProxy = pProxyConfig.lpszProxy;
        }
        else
        {
          v20 = (const unsigned __int16 *)pProxyInfo.lpszProxy;
        }
        if ( pProxyConfig.lpszProxyBypass
          && *pProxyConfig.lpszProxyBypass
          && (*pProxyConfig.lpszProxyBypass != 58 || pProxyConfig.lpszProxyBypass[1]) )
        {
          pProxyInfo.lpszProxyBypass = pProxyConfig.lpszProxyBypass;
        }
LABEL_15:
        if ( !v20 )
          goto LABEL_63;
        StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(v20, &Size, v12);
        v8 = StringCch;
        if ( StringCch < 0 )
          goto LABEL_4;
        v21 = Size;
        if ( (int)Size + 1 < (unsigned int)Size )
        {
          v8 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
        else
        {
          v21 = Size + 1;
          v8 = 0;
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
        if ( v8 < 0 )
        {
LABEL_32:
          v15 = v8;
          goto LABEL_5;
        }
        if ( !pProxyInfo.lpszProxyBypass )
        {
          v26 = 0;
LABEL_46:
          v8 = 0;
          if ( v21 )
          {
            v27 = 2 * v21;
            if ( (2 * v21) >> 1 != v21 )
            {
              v8 = -2147024362;
              CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
              v27 = Size;
            }
          }
          else
          {
            v27 = 0;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
          if ( v8 < 0 )
            goto LABEL_32;
          if ( v27 + v26 < v27 )
          {
            v8 = -2147024362;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          }
          else
          {
            v27 += v26;
            v8 = 0;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
          if ( v8 < 0 )
            goto LABEL_32;
          if ( v27 + 24 < v27 )
          {
            v8 = -2147024362;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          }
          else
          {
            v27 += 24;
            v8 = 0;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
          if ( v8 < 0 )
            goto LABEL_32;
          v6 = (WINHTTP_PROXY_INFO *)LocalAlloc(0x40u, v27);
          SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v33);
          if ( !v6 )
          {
            v33 = 0LL;
            v8 = -2147024882;
            goto LABEL_32;
          }
          *v6 = pProxyInfo;
          v6->lpszProxy = (LPWSTR)&v6[1];
          memcpy_0(&v6[1], pProxyInfo.lpszProxy, 2LL * v21);
          if ( v26 )
          {
            v28 = &v6->lpszProxy[v21];
            v6->lpszProxyBypass = v28;
            memcpy_0(v28, pProxyInfo.lpszProxyBypass, v26);
          }
LABEL_63:
          v33 = 0LL;
          *a3 = v6;
          goto LABEL_64;
        }
        v23 = StringCbLengthW((const unsigned __int16 *)pProxyInfo.lpszProxyBypass, v22, &Size);
        v8 = v23;
        if ( v23 >= 0 )
        {
          v24 = Size;
          if ( Size + 2 < Size )
          {
            v8 = -2147024362;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          }
          else
          {
            v24 = Size + 2;
            v8 = 0;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
          if ( v8 < 0 )
          {
            v25 = v8;
LABEL_42:
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v25);
LABEL_43:
            v26 = Size;
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
            if ( v8 < 0 )
              goto LABEL_32;
            goto LABEL_46;
          }
          v23 = SafeCastNumber<unsigned __int64,unsigned long>(v24, &Size);
          v8 = v23;
          if ( v23 >= 0 )
            goto LABEL_43;
        }
        v25 = v23;
        goto LABEL_42;
      }
    }
    v20 = (const unsigned __int16 *)pProxyInfo.lpszProxy;
    goto LABEL_15;
  }
  v9 = pProxyConfig.lpszProxy;
  SH<void *,SH_HGLOBAL>::Reset(&v36);
  v36 = v9;
  lpszAutoConfigUrl = pProxyConfig.lpszAutoConfigUrl;
  SH<void *,SH_HGLOBAL>::Reset(&v35);
  v35 = lpszAutoConfigUrl;
  v11 = pProxyConfig.lpszProxyBypass;
  SH<void *,SH_HGLOBAL>::Reset(&v34);
  v34 = v11;
  fAutoDetect = pProxyConfig.fAutoDetect;
  if ( !pProxyConfig.lpszAutoConfigUrl )
  {
LABEL_7:
    if ( !fAutoDetect )
      goto LABEL_10;
    goto LABEL_8;
  }
  StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                (unsigned __int16 *)pProxyConfig.lpszAutoConfigUrl,
                (__int64)&v30,
                v12);
  v8 = StringCch;
  if ( StringCch >= 0 )
  {
    v7 = v30;
    goto LABEL_7;
  }
LABEL_4:
  v15 = StringCch;
LABEL_5:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
LABEL_64:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v32);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v30);
  SH<void *,SH_HGLOBAL>::Reset(&v34);
  SH<void *,SH_HGLOBAL>::Reset(&v35);
  SH<void *,SH_HGLOBAL>::Reset(&v36);
  SH<void *,SH_HGLOBAL>::Reset(&v37);
  SH<void *,SH_HGLOBAL>::Reset(&v38);
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v33);
  return (unsigned int)v8;
}
