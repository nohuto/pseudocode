/*
 * XREFs of ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800E2738
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800A89CC (--1CDefView@@EEAA@XZ.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1801C5C40 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??1CFolder@@EEAA@XZ @ 0x1801DE530 (--1CFolder@@EEAA@XZ.c)
 *     ??1CCategoryProvider@@AEAA@XZ @ 0x1802D74B4 (--1CCategoryProvider@@AEAA@XZ.c)
 *     ?Initialize@CStorageSystemTypeCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802D9C60 (-Initialize@CStorageSystemTypeCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUH.c)
 *     ?Release@CStorageSystemTypeCategorizer@@UEAAKXZ @ 0x1802DBD30 (-Release@CStorageSystemTypeCategorizer@@UEAAKXZ.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1803715F0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18047E524 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 *     ??1CFallbackPropStore@@AEAA@XZ @ 0x18048F95C (--1CFallbackPropStore@@AEAA@XZ.c)
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ @ 0x1804C6BF0 (-_ClearTargetFolder@CFolderShortcut@@AEAAXXZ.c)
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x180519874 (--1CControlPanelDataWorkItem@@MEAA@XZ.c)
 *     ??1CFSDropTargetHelper@@QEAA@XZ @ 0x18055A540 (--1CFSDropTargetHelper@@QEAA@XZ.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x18055E90C (--1CListViewHost@@EEAA@XZ.c)
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x18057C700 (-InternalResumeRT@CSortTask@@UEAAJXZ.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1805A7EA4 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180665810 (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x180670EE0 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
