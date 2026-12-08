/*
 * XREFs of ?BindToObject@CTasksFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToStorage@CTasksFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     IsEqualGUID
 */

__int64 __fastcall CTasksFolder::BindToObject(
        CTasksFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  _QWORD *v5; // r8
  __int64 v6; // r9
  unsigned int v7; // r10d
  unsigned __int16 *v8; // r11

  *a5 = 0LL;
  if ( IsEqualGUID(a4, &IID_IPropertyStore) )
  {
    return (unsigned int)CItemIDFactory<TASKIDL,587303731>::GetPropertyStorageFromIDList(v8, v6, v5);
  }
  return v7;
}
