/*
 * XREFs of PickIconDlg @ 0x1801E9990
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18050E2F0 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x180558354 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805711F0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18057CCD8 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     PickIconDlgWithTitle @ 0x1801E9D08 (PickIconDlgWithTitle.c)
 */

int __stdcall PickIconDlg(HWND hwnd, PWSTR pszIconPath, UINT cchIconPath, int *piIconIndex)
{
  return (int)PickIconDlgWithTitle(hwnd, cchIconPath, (__int64)piIconIndex) >= 0;
}
