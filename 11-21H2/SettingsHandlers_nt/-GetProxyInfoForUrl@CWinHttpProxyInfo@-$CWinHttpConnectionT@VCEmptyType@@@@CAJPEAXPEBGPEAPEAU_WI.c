/*
 * XREFs of ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z @ 0x1802120A4
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x18021398C (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180082C5C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180088CFC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180210BD8 (--$GetStringBufferLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x180211F80 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfoForUrl(
        void *a1,
        const WCHAR *a2,
        WINHTTP_PROXY_INFO **a3)
{
  WINHTTP_PROXY_INFO *v3; // rdi
  LPWSTR v4; // r14
  LPWSTR v5; // r15
  LPWSTR lpszProxy; // r12
  LPWSTR lpszProxyBypass; // r13
  const WCHAR *v8; // rbx
  const WCHAR *v9; // rsi
  BOOL fAutoDetect; // eax
  int StringCch; // ecx
  int v12; // ecx
  int StringBuffer; // edi
  int v14; // ecx
  HANDLE ProcessHeap; // rax
  LPWSTR v16; // rcx
  int v17; // eax
  unsigned int v18; // eax
  int v19; // edx
  int v20; // ecx
  WINHTTP_PROXY_INFO *v21; // rax
  unsigned int v22; // edx
  WCHAR *v23; // rcx
  HANDLE v24; // rax
  HANDLE v25; // rax
  int v27; // [rsp+28h] [rbp-69h]
  size_t Size; // [rsp+30h] [rbp-61h] BYREF
  unsigned int v29; // [rsp+38h] [rbp-59h]
  WINHTTP_PROXY_INFO pProxyInfo; // [rsp+40h] [rbp-51h] BYREF
  const WCHAR *v31; // [rsp+58h] [rbp-39h] BYREF
  HGLOBAL hMem; // [rsp+60h] [rbp-31h]
  WINHTTP_CURRENT_USER_IE_PROXY_CONFIG pProxyConfig; // [rsp+68h] [rbp-29h] BYREF
  WINHTTP_AUTOPROXY_OPTIONS pAutoProxyOptions; // [rsp+88h] [rbp-9h] BYREF
  SIZE_T uBytes; // [rsp+110h] [rbp+7Fh] BYREF

  v3 = 0LL;
  memset(&pProxyInfo, 0, sizeof(pProxyInfo));
  v4 = 0LL;
  v5 = 0LL;
  memset(&pAutoProxyOptions, 0, sizeof(pAutoProxyOptions));
  memset(&pProxyConfig, 0, sizeof(pProxyConfig));
  lpszProxy = 0LL;
  hMem = 0LL;
  lpszProxyBypass = 0LL;
  v8 = 0LL;
  Size = 0LL;
  v9 = 0LL;
  v31 = 0LL;
  v27 = 0;
  pAutoProxyOptions.dwFlags = 2;
  if ( !WinHttpGetIEProxyConfigForCurrentUser(&pProxyConfig) )
    goto LABEL_14;
  lpszProxy = pProxyConfig.lpszProxy;
  hMem = pProxyConfig.lpszAutoConfigUrl;
  lpszProxyBypass = pProxyConfig.lpszProxyBypass;
  fAutoDetect = pProxyConfig.fAutoDetect;
  v29 = fAutoDetect;
  if ( pProxyConfig.lpszAutoConfigUrl )
  {
    StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(pProxyConfig.lpszAutoConfigUrl, &uBytes);
    v27 = StringCch;
    if ( StringCch >= 0 )
    {
      v12 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(hMem, uBytes, &Size);
      v27 = v12;
      if ( v12 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
      v8 = (const WCHAR *)Size;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v12);
    if ( v27 < 0 )
    {
      StringBuffer = v27;
      goto LABEL_10;
    }
    fAutoDetect = v29;
  }
  if ( fAutoDetect )
  {
LABEL_14:
    if ( (int)CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetAutoProxyConfigUrl(&v31) < 0 )
    {
      v9 = v31;
    }
    else
    {
      v9 = 0LL;
      if ( v8 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, (LPVOID)(v8 - 2));
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      }
      v8 = v31;
    }
  }
  if ( v8
    && ((pAutoProxyOptions.lpszAutoConfigUrl = v8, WinHttpGetProxyForUrl(a1, a2, &pAutoProxyOptions, &pProxyInfo))
     || (pAutoProxyOptions.dwFlags |= 0x10000u, WinHttpGetProxyForUrl(a1, a2, &pAutoProxyOptions, &pProxyInfo))) )
  {
    v16 = pProxyInfo.lpszProxy;
    v4 = pProxyInfo.lpszProxy;
    v5 = pProxyInfo.lpszProxyBypass;
  }
  else
  {
    v16 = pProxyInfo.lpszProxy;
    if ( pProxyConfig.lpszProxy )
    {
      if ( *pProxyConfig.lpszProxy && (*pProxyConfig.lpszProxy != 58 || pProxyConfig.lpszProxy[1]) )
      {
        pProxyInfo.dwAccessType = 3;
        v16 = pProxyConfig.lpszProxy;
        pProxyInfo.lpszProxy = pProxyConfig.lpszProxy;
      }
      if ( pProxyConfig.lpszProxyBypass
        && *pProxyConfig.lpszProxyBypass
        && (*pProxyConfig.lpszProxyBypass != 58 || pProxyConfig.lpszProxyBypass[1]) )
      {
        pProxyInfo.lpszProxyBypass = pProxyConfig.lpszProxyBypass;
      }
    }
  }
  if ( v16 )
  {
    v17 = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(v16, &uBytes);
    StringBuffer = v17;
    if ( v17 < 0 )
    {
      v14 = v17;
      goto LABEL_11;
    }
    v29 = uBytes;
    v18 = uBytes + 1;
    LODWORD(uBytes) = v18;
    if ( v18 < v29 )
    {
      StringBuffer = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      LODWORD(uBytes) = v19;
    }
    else
    {
      v29 = v18;
      StringBuffer = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(StringBuffer);
    if ( StringBuffer < 0 )
    {
LABEL_10:
      v14 = StringBuffer;
LABEL_11:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
      goto LABEL_61;
    }
    if ( pProxyInfo.lpszProxyBypass )
    {
      StringBuffer = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned long>(
                       pProxyInfo.lpszProxyBypass,
                       &Size);
      if ( StringBuffer < 0 )
        goto LABEL_10;
    }
    else
    {
      LODWORD(Size) = 0;
    }
    StringBuffer = 0;
    v20 = uBytes;
    if ( (_DWORD)uBytes )
    {
      LODWORD(uBytes) = 2 * uBytes;
      if ( (unsigned int)(2 * v20) >> 1 != v20 )
      {
        StringBuffer = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
    }
    else
    {
      LODWORD(uBytes) = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(StringBuffer);
    if ( StringBuffer < 0 )
      goto LABEL_10;
    if ( (int)uBytes + (int)Size < (unsigned int)uBytes )
    {
      StringBuffer = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      LODWORD(uBytes) = uBytes + Size;
      StringBuffer = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(StringBuffer);
    if ( StringBuffer < 0 )
      goto LABEL_10;
    if ( (int)uBytes + 24 < (unsigned int)uBytes )
    {
      StringBuffer = -2147024362;
      v27 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      LODWORD(uBytes) = uBytes + 24;
      StringBuffer = 0;
      v27 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(StringBuffer);
    if ( StringBuffer < 0 )
      goto LABEL_10;
    v21 = (WINHTTP_PROXY_INFO *)LocalAlloc(0x40u, (unsigned int)uBytes);
    v3 = v21;
    if ( !v21 )
    {
      StringBuffer = -2147024882;
      goto LABEL_10;
    }
    *v21 = pProxyInfo;
    v21->lpszProxy = (LPWSTR)&v21[1];
    uBytes = 2LL * v29;
    memcpy_0(&v21[1], pProxyInfo.lpszProxy, uBytes);
    v22 = Size;
    if ( (_DWORD)Size )
    {
      v23 = &v3->lpszProxy[uBytes / 2];
      v3->lpszProxyBypass = v23;
      memcpy_0(v23, pProxyInfo.lpszProxyBypass, v22);
    }
  }
  *a3 = v3;
  StringBuffer = v27;
LABEL_61:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(StringBuffer);
  if ( v9 )
  {
    v24 = GetProcessHeap();
    HeapFree(v24, 0, (LPVOID)(v9 - 2));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  if ( v8 )
  {
    v25 = GetProcessHeap();
    HeapFree(v25, 0, (LPVOID)(v8 - 2));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  if ( lpszProxyBypass )
    GlobalFree(lpszProxyBypass);
  if ( hMem )
    GlobalFree(hMem);
  if ( lpszProxy )
    GlobalFree(lpszProxy);
  if ( v5 )
    GlobalFree(v5);
  if ( v4 )
    GlobalFree(v4);
  return (unsigned int)StringBuffer;
}
