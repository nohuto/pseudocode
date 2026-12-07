/*
 * XREFs of ?_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLayoutFolder::_CreateItem(
        HDPA *this,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        struct _ITEMID_CHILD **a4)
{
  int v5; // esi
  int PropertyStoreForItem; // ebx
  __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  struct IPropertyStore *v11; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v5 = (int)a2;
  PropertyStoreForItem = CLayoutFolder::_GetPropertyStoreForItem(this, a2, a3, &v11);
  if ( PropertyStoreForItem >= 0 )
  {
    v8 = (__int64)this[3];
    LODWORD(v10) = v5;
    PropertyStoreForItem = CItemIDFactory<NSITEM,3203132928>::s_CreateItemID(&v10, v11, (__int64 *)a4, v8, v10);
    ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)PropertyStoreForItem;
}
