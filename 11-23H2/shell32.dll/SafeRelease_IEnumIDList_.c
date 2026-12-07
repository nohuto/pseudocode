/*
 * XREFs of ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     ??1CACLIShellFolder@@AEAA@XZ
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ
 *     ??1CMVQueryEnumString@@EEAA@XZ
 *     ??1CSFStorageEnum@@IEAA@XZ
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IEnumIDList>(__int64 *a1)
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
