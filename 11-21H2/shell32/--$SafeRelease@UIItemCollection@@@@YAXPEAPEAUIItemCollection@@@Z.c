/*
 * XREFs of ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800BC4F0
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800617AC (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x1800B0D14 (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800BC43C (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800BDFAC (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x1804B2560 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 * Callees:
 *     <none>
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
