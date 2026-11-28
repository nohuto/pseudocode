/*
 * XREFs of ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x1801ABC60
 * Callers:
 *     ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18032CBE0 (-Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180333E04 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

HRESULT __fastcall CExplorerBrowser::FindConnectionPoint(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        struct IConnectionPoint **a3)
{
  void **v3; // r8
  __int64 v4; // r9

  if ( IsEqualGUID(a2, &DIID_DWebBrowserEvents2) )
    return QISearch((void *)(v4 + 392), (LPCQITAB)&off_1806E30F0, &GUID_b196b286_bab4_101a_b69c_00aa00341d07, v3);
  *v3 = 0LL;
  return -2147220992;
}
