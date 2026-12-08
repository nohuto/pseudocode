/*
 * XREFs of ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppListTileFactory::_PopulateElementWithExtensionTiles(
        __int64 a1,
        struct IObjectArray *a2,
        int a3,
        __int64 a4)
{
  __int64 v5; // rdi
  __int64 v8; // rdx
  int inserted; // ebx
  __int64 v10; // rax
  bool v11; // r15
  unsigned int v12; // esi
  void *v13; // rdx
  struct IObjectArrayVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  __int64 v16; // rdi
  unsigned int v17; // ecx
  __int64 v18; // rdi
  __int64 v19; // rsi
  bool v20; // cf
  DirectUI **v21; // rcx
  unsigned int v22; // ecx
  DirectUI **v24; // rdx
  __int64 *v25; // [rsp+30h] [rbp-50h] BYREF
  __int64 v26; // [rsp+38h] [rbp-48h] BYREF
  CAppListTileElement *v27; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v28; // [rsp+48h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-30h]
  int v30; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v31; // [rsp+60h] [rbp-20h] BYREF
  DirectUI *v32[3]; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v34; // [rsp+D8h] [rbp+58h] BYREF

  v30 = 0;
  v5 = a1;
  v29 = a4;
  DirectUI::Element::StartDefer(a4, (__int64)&v30);
  LOBYTE(v8) = 1;
  inserted = DirectUI::Element::DestroyAll(a4, v8);
  if ( inserted < 0 )
  {
    goto LABEL_28;
  }
  v10 = element_cast<DirectUI::ItemList>(a4);
  v11 = v10 && (unsigned __int8)DirectUI::ItemList::IsReorderable(v10);
  inserted = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v34);
  if ( inserted < 0 )
  {
    goto LABEL_28;
  }
  v12 = 0;
  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               &v31,
               v34,
               0);
  if ( inserted < 0 )
  {
    goto LABEL_19;
  }
  while ( v12 < v34 )
  {
    lpVtbl = a2->lpVtbl;
    v25 = 0LL;
    GetAt = lpVtbl->GetAt;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    inserted = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 **))GetAt)(
                 a2,
                 v12,
                 &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                 &v25);
    if ( inserted < 0 )
    {
      goto LABEL_18;
    }
    inserted = CAppListTileFactory::_CreateElementForAppListItem(v5, v25, a3, &v26);
    if ( inserted < 0 )
    {
      goto LABEL_18;
    }
    v16 = v26;
    if ( v11 )
    {
      inserted = ElementCast<CAppListTileElement>(v26, (__int64 *)&v27);
      if ( inserted < 0 )
      {
        goto LABEL_16;
      }
      CAppListTileElement::SetPinned(v27);
    }
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 &v31,
                 v31 & 0xFFFFFFF,
                 &v28);
    if ( inserted < 0 )
    {
LABEL_16:
      DirectUI::Element::Destroy(v16, 0LL);
      goto LABEL_17;
    }
    *v28 = v16;
LABEL_17:
    v5 = a1;
LABEL_18:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    ++v12;
    if ( inserted < 0 )
    {
      goto LABEL_19;
    }
  }
  v22 = v31;
  if ( (v31 & 0xFFFFFFF) == 0 )
  {
    goto LABEL_25;
  }
  v24 = v32;
  if ( (v31 & 0x10000000) != 0 )
  {
    v24 = (DirectUI **)v32[0];
  }
  inserted = (*(__int64 (__fastcall **)(__int64, DirectUI **, _QWORD))(*(_QWORD *)a4 + 128LL))(a4, v24, v31 & 0xFFFFFFF);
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
      {
        v21 = (DirectUI **)v32[0];
      }
      DirectUI::Element::Destroy((__int64)v21[v18], 0LL);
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
  {
    DirectUI::HFree(v32[0], v13);
  }
LABEL_28:
  if ( v30 )
  {
    DirectUI::Element::EndDefer(v29);
  }
  return (unsigned int)inserted;
}
