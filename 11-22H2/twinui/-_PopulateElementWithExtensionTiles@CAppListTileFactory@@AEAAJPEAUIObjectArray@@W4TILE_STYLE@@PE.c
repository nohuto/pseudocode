/*
 * XREFs of ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BEE60
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BE740 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BE830 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092F84 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x18010FCB6 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802BE1FC (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802BE614 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802BE658 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BECE0 (-_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVE.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x1802BFF4C (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_PopulateElementWithExtensionTiles(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        DirectUI::Element *a4)
{
  __int64 v5; // rdi
  int inserted; // ebx
  DirectUI::ItemList *v9; // rax
  bool v10; // r15
  unsigned int v11; // esi
  void *v12; // rdx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(__int64 *, _QWORD, GUID *, __int64 **); // rbx
  DirectUI::Element *v15; // rdi
  bool v16; // dl
  unsigned int v17; // ecx
  __int64 v18; // rdi
  __int64 v19; // rsi
  bool v20; // cf
  DirectUI **v21; // rcx
  unsigned int v22; // ecx
  DirectUI **v24; // rdx
  __int64 *v25; // [rsp+30h] [rbp-50h] BYREF
  DirectUI::Element *v26; // [rsp+38h] [rbp-48h] BYREF
  CAppListTileElement *v27; // [rsp+40h] [rbp-40h] BYREF
  DirectUI::Element **v28; // [rsp+48h] [rbp-38h] BYREF
  DirectUI::Element *v29; // [rsp+50h] [rbp-30h]
  unsigned int v30; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v31; // [rsp+60h] [rbp-20h] BYREF
  DirectUI *v32[3]; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v34; // [rsp+D8h] [rbp+58h] BYREF

  v30 = 0;
  v5 = a1;
  v29 = a4;
  DirectUI::Element::StartDefer(a4, &v30);
  inserted = DirectUI::Element::DestroyAll(a4, 1);
  if ( inserted < 0 )
    goto LABEL_28;
  v9 = (DirectUI::ItemList *)element_cast<DirectUI::ItemList>((__int64)a4);
  v10 = v9 && DirectUI::ItemList::IsReorderable(v9);
  inserted = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 24))(a2, &v34);
  if ( inserted < 0 )
    goto LABEL_28;
  v11 = 0;
  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               (__int64)&v31,
               v34,
               0);
  if ( inserted < 0 )
    goto LABEL_19;
  while ( v11 < v34 )
  {
    v13 = *a2;
    v25 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 **))(v13 + 32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    inserted = v14(a2, v11, &GUID_b705ff87_550f_46e9_9b40_df628c8fb926, &v25);
    if ( inserted < 0 )
      goto LABEL_18;
    inserted = CAppListTileFactory::_CreateElementForAppListItem(v5, v25, a3, &v26);
    if ( inserted < 0 )
      goto LABEL_18;
    v15 = v26;
    if ( v10 )
    {
      inserted = ElementCast<CAppListTileElement>((__int64)v26, &v27);
      if ( inserted < 0 )
        goto LABEL_16;
      CAppListTileElement::SetPinned(v27, v16);
    }
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 &v31,
                 v31 & 0xFFFFFFF,
                 &v28);
    if ( inserted < 0 )
    {
LABEL_16:
      DirectUI::Element::Destroy(v15, 0);
      goto LABEL_17;
    }
    *v28 = v15;
LABEL_17:
    v5 = a1;
LABEL_18:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    ++v11;
    if ( inserted < 0 )
      goto LABEL_19;
  }
  v22 = v31;
  if ( (v31 & 0xFFFFFFF) == 0 )
    goto LABEL_25;
  v24 = v32;
  if ( (v31 & 0x10000000) != 0 )
    v24 = (DirectUI **)v32[0];
  inserted = (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI **, _QWORD))(*(_QWORD *)a4 + 128LL))(
               a4,
               v24,
               v31 & 0xFFFFFFF);
  if ( inserted >= 0 )
  {
    v22 = v31;
    goto LABEL_25;
  }
LABEL_19:
  v17 = v31;
  if ( (v31 & 0xFFFFFFF) != 0 )
  {
    v18 = 0LL;
    v19 = v31 & 0xFFFFFFF;
    do
    {
      v20 = (v17 & 0x10000000) != 0;
      v21 = v32;
      if ( v20 )
        v21 = (DirectUI **)v32[0];
      DirectUI::Element::Destroy(v21[v18], 0);
      v17 = v31;
      ++v18;
      --v19;
    }
    while ( v19 );
  }
  v22 = v17 & 0xF0000000;
  v31 = v22;
LABEL_25:
  if ( (v22 & 0x10000000) != 0 && v32[0] )
    DirectUI::HFree(v32[0], v12);
LABEL_28:
  if ( v30 )
    DirectUI::Element::EndDefer(v29, v30);
  return (unsigned int)inserted;
}
