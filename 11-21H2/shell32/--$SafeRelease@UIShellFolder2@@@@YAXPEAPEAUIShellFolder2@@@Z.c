/*
 * XREFs of ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800ED1D0
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x1800FA85C (--1CControlPanelDataWorkItem@@MEAA@XZ.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800FCF78 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x18016FAF8 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??1CFolder@@EEAA@XZ @ 0x180179312 (--1CFolder@@EEAA@XZ.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18022D0A0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ??1CCategoryProvider@@AEAA@XZ @ 0x180288F38 (--1CCategoryProvider@@AEAA@XZ.c)
 *     ?Initialize@CStorageSystemTypeCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18028B700 (-Initialize@CStorageSystemTypeCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUH.c)
 *     ?Release@CStorageSystemTypeCategorizer@@UEAAKXZ @ 0x18028D830 (-Release@CStorageSystemTypeCategorizer@@UEAAKXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1803F9458 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 *     ??1CFallbackPropStore@@AEAA@XZ @ 0x18040B48C (--1CFallbackPropStore@@AEAA@XZ.c)
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ @ 0x180440B14 (-_ClearTargetFolder@CFolderShortcut@@AEAAXXZ.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1804A9BAC (--1CListViewHost@@EEAA@XZ.c)
 *     ??1CFSDropTargetHelper@@QEAA@XZ @ 0x1804B39D8 (--1CFSDropTargetHelper@@QEAA@XZ.c)
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x1804E2DF0 (-InternalResumeRT@CSortTask@@UEAAJXZ.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805B83DC (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x1805C3D40 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IShellFolder2>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
