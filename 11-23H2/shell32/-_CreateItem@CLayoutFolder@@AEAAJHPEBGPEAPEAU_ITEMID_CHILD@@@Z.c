/*
 * XREFs of ?_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EF108
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803EDFB0 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x1803F0064 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803F093C (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPE.c)
 */

__int64 __fastcall CLayoutFolder::_CreateItem(
        CLayoutFolder *this,
        int a2,
        const unsigned __int16 *a3,
        struct _ITEMID_CHILD **a4)
{
  int PropertyStoreForItem; // ebx
  __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-48h] BYREF
  struct IPropertyStore *v11; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  PropertyStoreForItem = CLayoutFolder::_GetPropertyStoreForItem(this, a2, a3, &v11);
  if ( PropertyStoreForItem >= 0 )
  {
    v8 = *((_QWORD *)this + 3);
    v10 = a2;
    PropertyStoreForItem = ((__int64 (__fastcall *)(int *, struct IPropertyStore *, struct _ITEMID_CHILD **, __int64))CItemIDFactory<NSITEM,3203132928>::s_CreateItemID)(
                             &v10,
                             v11,
                             a4,
                             v8);
    ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)PropertyStoreForItem;
}
