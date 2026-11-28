/*
 * XREFs of ?_ItemHasNavigationEnum@CPublishedItemsFolder@@AEAAHPEAUIPropertyStore@@@Z @ 0x180435210
 * Callers:
 *     ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1804343A8 (-_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z @ 0x180434BAC (-_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::_ItemHasNavigationEnum(
        CPublishedItemsFolder *this,
        struct IPropertyStore *a2)
{
  unsigned int v2; // ebx
  CPublishedItemsFolder *v3; // rcx
  const struct _GUID *v4; // r8
  void *v6; // [rsp+30h] [rbp-28h] BYREF
  struct INamedPropertyStore *v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  if ( ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, struct INamedPropertyStore **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v7) >= 0 )
  {
    if ( (int)CPublishedItemsFolder::_GetItemFromPropStore(v3, v7, v4, &v6) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             0LL,
             &BHID_SFObject,
             &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
             &v8) >= 0 )
      {
        v2 = 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    ((void (__fastcall *)(struct INamedPropertyStore *))v7->lpVtbl->Release)(v7);
  }
  return v2;
}
