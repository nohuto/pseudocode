/*
 * XREFs of ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z @ 0x1800FD24C
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800FCF78 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800FD1E8 (-_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180179650 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??1CMVQueryEnumString@@EEAA@XZ @ 0x18039A834 (--1CMVQueryEnumString@@EEAA@XZ.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1803BEDB4 (--1CACLIShellFolder@@AEAA@XZ.c)
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803BF678 (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1803F9458 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 *     ??1CSFStorageEnum@@IEAA@XZ @ 0x18050BE8C (--1CSFStorageEnum@@IEAA@XZ.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x1805B0BA8 (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x1805B5B34 (-_ResetIDListArray@CFolderItems@@IEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
