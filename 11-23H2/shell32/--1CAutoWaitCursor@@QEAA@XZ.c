/*
 * XREFs of ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800E1504
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x1800288F0 (Def_ArePasteEffectsAvailable.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076F30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800A9D50 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     _CDefFolderMenu::QueryContextMenu_::_1_::dtor$2 @ 0x180185AF0 (_CDefFolderMenu--QueryContextMenu_--_1_--dtor$2.c)
 *     _CDefView::CreateViewWindow3_::_1_::dtor$0 @ 0x180186F94 (_CDefView--CreateViewWindow3_--_1_--dtor$0.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x180310628 (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 *     __CreateOpenWithSimpleTaskItem_::_1_::dtor$0 @ 0x1803108DA (__CreateOpenWithSimpleTaskItem_--_1_--dtor$0.c)
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18036ADD4 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     _CDefView::DoSelectionContextMenu_::_1_::dtor$1 @ 0x18036AEA1 (_CDefView--DoSelectionContextMenu_--_1_--dtor$1.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1803715F0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     _CDefView::OnBackgroundContextMenu_::_1_::dtor$0 @ 0x1803717F4 (_CDefView--OnBackgroundContextMenu_--_1_--dtor$0.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180380B6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     _CDefView::_OnCommand_::_1_::dtor$2 @ 0x180381BAB (_CDefView--_OnCommand_--_1_--dtor$2.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x180563FF8 (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     _CListViewHost::_EnsureRealizedBatch_::_1_::dtor$0 @ 0x180564163 (_CListViewHost--_EnsureRealizedBatch_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CAutoWaitCursor::~CAutoWaitCursor(HCURSOR *this)
{
  HCURSOR v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    (*(void (__fastcall **)(HCURSOR, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, 0LL);
  }
  else
  {
    SetCursor(this[1]);
    this[1] = 0LL;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
}
