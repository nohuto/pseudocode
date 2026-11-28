/*
 * XREFs of ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800E1374
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x180024B40 (Def_ArePasteEffectsAvailable.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009C660 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B93A0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     _CDefFolderMenu::QueryContextMenu_::_1_::dtor$2 @ 0x180186760 (_CDefFolderMenu--QueryContextMenu_--_1_--dtor$2.c)
 *     _CDefView::CreateViewWindow3_::_1_::dtor$0 @ 0x180186F1C (_CDefView--CreateViewWindow3_--_1_--dtor$0.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x180310E18 (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 *     __CreateOpenWithSimpleTaskItem_::_1_::dtor$0 @ 0x1803110CA (__CreateOpenWithSimpleTaskItem_--_1_--dtor$0.c)
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18036B5E4 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     _CDefView::DoSelectionContextMenu_::_1_::dtor$1 @ 0x18036B6B1 (_CDefView--DoSelectionContextMenu_--_1_--dtor$1.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180371E00 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     _CDefView::OnBackgroundContextMenu_::_1_::dtor$0 @ 0x180372004 (_CDefView--OnBackgroundContextMenu_--_1_--dtor$0.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18038138C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     _CDefView::_OnCommand_::_1_::dtor$2 @ 0x1803823CB (_CDefView--_OnCommand_--_1_--dtor$2.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1805648D8 (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     _CListViewHost::_EnsureRealizedBatch_::_1_::dtor$0 @ 0x180564A43 (_CListViewHost--_EnsureRealizedBatch_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
