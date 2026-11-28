/*
 * XREFs of ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BE770
 * Callers:
 *     ?CreateElementForExtension@CAppListTileFactory@@UEAAJPEAUIExtensionListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BDF50 (-CreateElementForExtension@CAppListTileFactory@@UEAAJPEAUIExtensionListItem@@W4TILE_STYLE@@PEAPE.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BE8F0 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x18010F636 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18010F91C (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionListItem@@@Z @ 0x18010FBEC (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionListItem@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_CreateElementForAppListItem(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        DirectUI::Element **a4)
{
  __int64 v5; // rax
  int v9; // ebx
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64 *, struct IPropertyStore **); // rbx
  DirectUI::Element *v12; // rdi
  __int64 v13; // rax
  __int64 (__fastcall *v14)(__int64 *, DirectUI::Element **); // rbx
  struct IShellItem *v15; // rcx
  struct IShellItem *v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h] BYREF
  DirectUI::Element *v19; // [rsp+78h] [rbp+38h] BYREF
  struct IPropertyStore *v20; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v5 = *a2;
  v17 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct IShellItem **))(v5 + 32))(
         a2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v17);
  if ( v9 >= 0 )
  {
    v10 = *a2;
    v20 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64 *, struct IPropertyStore **))(v10 + 40);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    v9 = v11(a2, &v20);
    if ( v9 >= 0 )
    {
      v9 = CAppListTileFactory::_CreateElementForItem(a1, v17, v20, a3, &v19);
      if ( v9 >= 0 )
      {
        v12 = v19;
        v9 = ElementCast<CAppListTileElement>((__int64)v19, &v18);
        if ( v9 < 0 )
          goto LABEL_8;
        v13 = *a2;
        v19 = 0LL;
        v14 = *(__int64 (__fastcall **)(__int64 *, DirectUI::Element **))(v13 + 24);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        v9 = v14(a2, &v19);
        if ( v9 >= 0 )
        {
          Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((__int64 *)(v18 + 432), (__int64)v19);
          v9 = 0;
          *a4 = v12;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        if ( v9 < 0 )
LABEL_8:
          DirectUI::Element::Destroy(v12, 0);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  }
  v15 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
  }
  return (unsigned int)v9;
}
