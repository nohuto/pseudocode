/*
 * XREFs of ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z @ 0x18041B4FC
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801DE430 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??1CMVQueryEnumString@@EEAA@XZ @ 0x18041BAE0 (--1CMVQueryEnumString@@EEAA@XZ.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1804403DC (--1CACLIShellFolder@@AEAA@XZ.c)
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180440A60 (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18047ECC4 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18051E090 (-_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ??1CSFStorageEnum@@IEAA@XZ @ 0x1805A41FC (--1CSFStorageEnum@@IEAA@XZ.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1805A8784 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x18065E4E8 (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x1806639E4 (-_ResetIDListArray@CFolderItems@@IEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IEnumIDList>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
