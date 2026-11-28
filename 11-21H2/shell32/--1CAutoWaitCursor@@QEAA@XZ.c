/*
 * XREFs of ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800EAEE4
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x180003838 (Def_ArePasteEffectsAvailable.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800C25B0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     _CDefFolderMenu::QueryContextMenu_::_1_::dtor$2 @ 0x18015220A (_CDefFolderMenu--QueryContextMenu_--_1_--dtor$2.c)
 *     _CDefView::CreateViewWindow3_::_1_::dtor$0 @ 0x180152C8B (_CDefView--CreateViewWindow3_--_1_--dtor$0.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18022D0A0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     _CDefView::OnBackgroundContextMenu_::_1_::dtor$0 @ 0x18022D2F8 (_CDefView--OnBackgroundContextMenu_--_1_--dtor$0.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18022E780 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     _CDefView::OnSelectionContextMenu_::_1_::dtor$0 @ 0x18022E841 (_CDefView--OnSelectionContextMenu_--_1_--dtor$0.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     _CDefView::_OnCommand_::_1_::dtor$3 @ 0x180240AB0 (_CDefView--_OnCommand_--_1_--dtor$3.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802B8728 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     __CreateOpenWithSimpleTaskItem_::_1_::dtor$0 @ 0x1802B89C6 (__CreateOpenWithSimpleTaskItem_--_1_--dtor$0.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1804AF6EC (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     _CListViewHost::_EnsureRealizedBatch_::_1_::dtor$0 @ 0x1804AF850 (_CListViewHost--_EnsureRealizedBatch_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
