/*
 * XREFs of ?BindToObject@CTasksFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C58E0
 * Callers:
 *     ?BindToStorage@CTasksFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18047DB00 (-BindToStorage@CTasksFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18047E888 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 */

__int64 __fastcall CTasksFolder::BindToObject(
        CTasksFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11

  *a5 = 0LL;
  if ( IsEqualGUID(a4, &IID_IPropertyStore) )
    return (unsigned int)CItemIDFactory<TASKIDL,587303731>::GetPropertyStorageFromIDList(v7, v5);
  return v6;
}
