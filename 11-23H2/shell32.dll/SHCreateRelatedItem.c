/*
 * XREFs of SHCreateRelatedItem
 * Callers:
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_VerifyIID@@YAJAEBU_GUID@@@Z
 *     ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall SHCreateRelatedItem(struct IShellItem *a1, struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = _VerifyIID(a2);
  if ( (int)result >= 0 )
  {
    return CRelatedItem::s_CreateInstance(a1, a2, a3);
  }
  return result;
}
