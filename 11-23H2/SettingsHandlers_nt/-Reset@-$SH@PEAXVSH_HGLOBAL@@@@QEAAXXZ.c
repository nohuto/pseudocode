/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ @ 0x1802403EC
 * Callers:
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x18023F3D0 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z @ 0x18023F514 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WI.c)
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall SH<void *,SH_HGLOBAL>::Reset(void **a1)
{
  void *v2; // rcx
  HGLOBAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = GlobalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
