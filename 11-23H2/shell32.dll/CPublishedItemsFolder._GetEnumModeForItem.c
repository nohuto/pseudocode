/*
 * XREFs of ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 * Callers:
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 */

__int64 __fastcall CPublishedItemsFolder::_GetEnumModeForItem(
        CPublishedItemsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2)
{
  unsigned __int16 *v2; // rax
  unsigned int *v3; // rdx

  v2 = CItemIDFactory<PUBITEMID,427165698>::_IsValid((unsigned __int16 *)a2);
  v3 = (unsigned int *)((unsigned __int64)(v2 + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64));
  if ( v3 )
  {
    return *v3;
  }
  else
  {
    return 0LL;
  }
}
