/*
 * XREFs of ?_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ @ 0x180619B80
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1806195A0 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x1805FAA60 (-Release@CDesktopIconPropSheetPage@@UEAAKXZ.c)
 *     ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x180619284 (-ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_DestroyIconDialog(IUnknown **this)
{
  if ( this[696] )
  {
    ReleaseActiveDesktop(&g_pActiveDesk);
    ReleaseActiveDesktop(&g_pActiveDeskAdv);
    IUnknown_SetSite(this[696], 0LL);
    CDesktopIconPropSheetPage::Release((CDesktopIconPropSheetPage *)this[696]);
  }
  return 2147500037LL;
}
