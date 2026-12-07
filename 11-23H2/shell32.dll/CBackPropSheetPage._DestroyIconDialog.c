/*
 * XREFs of ?_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ
 *     ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z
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
