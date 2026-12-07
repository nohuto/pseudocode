/*
 * XREFs of ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z
 * Callers:
 *     ??1CCategoryProvider@@AEAA@XZ
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 *     ??1CFallbackPropStore@@AEAA@XZ
 *     ??1CFolder@@EEAA@XZ
 *     ??1CFSDropTargetHelper@@QEAA@XZ
 *     ??1CListViewHost@@EEAA@XZ
 *     ??1CTasksFolder@@EEAA@XZ
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z
 *     ?Initialize@CStorageSystemTypeCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z
 *     ?Release@CStorageSystemTypeCategorizer@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IShellFolder2>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
