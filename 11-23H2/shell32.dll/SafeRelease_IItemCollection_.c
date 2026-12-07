/*
 * XREFs of ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z
 * Callers:
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IItemCollection>(__int64 *a1)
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
