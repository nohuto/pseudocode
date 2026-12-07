/*
 * XREFs of ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z
 * Callers:
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetAutoProxyConfigUrl(__int64 *a1)
{
  DWORD LastError; // eax
  int v3; // eax
  unsigned int v4; // ebx
  LPWSTR v5; // rbx
  int v6; // r8d
  __int64 v7; // rax
  __int64 v9; // [rsp+48h] [rbp+28h] BYREF
  LPWSTR v10; // [rsp+50h] [rbp+30h] BYREF
  LPWSTR ppwstrAutoConfigUrl; // [rsp+58h] [rbp+38h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  if ( WinHttpDetectAutoProxyConfigUrl(3u, &ppwstrAutoConfigUrl) )
  {
    v5 = ppwstrAutoConfigUrl;
    SH<void *,SH_HGLOBAL>::Reset((void **)&v10);
    v10 = v5;
    v3 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(ppwstrAutoConfigUrl, &v9, v6);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v7 = v9;
      v9 = 0LL;
      *a1 = v7;
      goto LABEL_6;
    }
  }
  else
  {
    LastError = GetLastError();
    v3 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v4 = v3;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
LABEL_6:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SH<unsigned short *,SH_SSTRING>::Reset(&v9);
  SH<void *,SH_HGLOBAL>::Reset((void **)&v10);
  return v4;
}
