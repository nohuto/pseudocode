/*
 * XREFs of ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F4E74
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802F3B60 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x1802F3F20 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x1802F4034 (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x1802F4548 (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1802F5534 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceFolder::_ParseAsContact(
        const ITEMIDLIST **this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        const ITEMIDLIST **a4)
{
  int ItemID; // ebx
  HRESULT (__cdecl *GetObjectParam)(IBindCtx *__hidden, LPOLESTR, IUnknown **); // rbx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, struct IPropertyStore **); // rdi
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  struct IPropertyStore *v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, struct IPropertyStore **); // [rsp+30h] [rbp-10h] BYREF
  _DWORD v16[2]; // [rsp+38h] [rbp-8h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ItemID = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( ItemID >= 0 )
  {
    v15 = 0LL;
    GetObjectParam = a3->GetObjectParam;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
    ItemID = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, _QWORD))GetObjectParam)(
               a3,
               L"ParseAsContact",
               &v15);
    if ( ItemID >= 0 )
    {
      v14 = 0LL;
      v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
      v11 = **v15;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
      ItemID = v11(v10, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v14);
      if ( ItemID >= 0 )
      {
        ItemID = SHCopyPropertyStore((struct IPropertyStore *)ppv, v14);
        if ( ItemID >= 0 )
        {
          ItemID = CAppInstanceFolder::_AddContactProperties(this, (struct IPropertyStore *)ppv, a2);
          if ( ItemID >= 0 )
          {
            v16[0] = 1;
            v16[1] = 2;
            ItemID = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(v16, ppv, a4, this[7]);
            if ( ItemID >= 0 )
              ScheduleThumbnailDownload(
                a3,
                (struct IShellFolder *)((unsigned __int64)(this + 4) & -(__int64)(this != 0LL)),
                *a4,
                (struct IPropertyStore *)ppv);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ItemID;
}
