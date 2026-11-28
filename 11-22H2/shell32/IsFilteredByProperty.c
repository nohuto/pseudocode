/*
 * XREFs of IsFilteredByProperty @ 0x1800B52B8
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800B4FEC (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x180372DE0 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x180566CB8 (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1800B5304 (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x18037E944 (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 */

__int64 __fastcall IsFilteredByProperty(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        __int64 a2,
        const struct _tagpropertykey *a3)
{
  unsigned int v3; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  struct IFilterCondition *v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 )
  {
    if ( _GetPropertyFilterFromIDList(a1, a3, 0LL, &v7) < 0 )
      return v3;
    goto LABEL_3;
  }
  ID = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)a1);
  if ( SHGetFilterFromIDList(ID, a3, &v7) >= 0 )
  {
LABEL_3:
    v3 = 1;
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
