/*
 * XREFs of ?BindToStorage@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CBitBucket::BindToStorage(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **ppv)
{
  return CBitBucket::BindToObject(this, a2, a3, a4, ppv);
}
