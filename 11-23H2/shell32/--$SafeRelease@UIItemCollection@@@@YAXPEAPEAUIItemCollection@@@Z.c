/*
 * XREFs of ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800E1AFC
 * Callers:
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18002ADB4 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18002B7B0 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800A9130 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x1800B5A7C (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180566960 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IItemCollection>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
