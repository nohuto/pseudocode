/*
 * XREFs of ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BE910
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092F84 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18010FF9C (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802BE614 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802BE658 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithItemTiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        DirectUI::Element *a4)
{
  int inserted; // ebx
  void *v9; // rdx
  struct IShellItem *v10; // rcx
  unsigned int (__fastcall *v11)(__int64, __int64, struct IShellItem **, char *); // r14
  unsigned int v12; // ecx
  __int64 v13; // rdi
  __int64 v14; // rsi
  bool v15; // cf
  char *v16; // rcx
  unsigned int v17; // ecx
  struct IShellItem *v18; // rcx
  void *v20; // rdx
  DirectUI::Element *v21; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v22; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v23; // [rsp+40h] [rbp-30h] BYREF
  DirectUI::Element *v24; // [rsp+48h] [rbp-28h]
  unsigned int v25; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-18h] BYREF
  DirectUI *v27; // [rsp+60h] [rbp-10h] BYREF
  int v28; // [rsp+68h] [rbp-8h]
  char v29; // [rsp+B8h] [rbp+48h] BYREF

  v25 = 0;
  v24 = a4;
  DirectUI::Element::StartDefer(a4, &v25);
  inserted = DirectUI::Element::DestroyAll(a4, 1);
  if ( inserted < 0 )
    goto LABEL_22;
  v22 = 0LL;
  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               (__int64)&v26,
               0,
               0);
  if ( inserted < 0 )
    goto LABEL_10;
  while ( 1 )
  {
    v10 = v22;
    v11 = *(unsigned int (__fastcall **)(__int64, __int64, struct IShellItem **, char *))(*(_QWORD *)a2 + 24LL);
    if ( v22 )
    {
      v22 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
    }
    if ( v11(a2, 1LL, &v22, &v29) )
      break;
    v21 = 0LL;
    inserted = CAppListTileFactory::_CreateElementForItem(a1, v22, 0LL, a3, &v21);
    if ( inserted < 0 )
      goto LABEL_10;
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 &v26,
                 v26 & 0xFFFFFFF,
                 &v23);
    if ( inserted < 0 )
    {
      DirectUI::Element::Destroy(v21, 0);
      goto LABEL_10;
    }
    *v23 = v21;
  }
  v17 = v26;
  if ( (v26 & 0xFFFFFFF) == 0 )
    goto LABEL_16;
  v20 = &v27;
  if ( (v26 & 0x10000000) != 0 )
    v20 = v27;
  inserted = (*(__int64 (__fastcall **)(DirectUI::Element *, void *, _QWORD))(*(_QWORD *)a4 + 128LL))(
               a4,
               v20,
               v26 & 0xFFFFFFF);
  if ( inserted < 0 )
  {
LABEL_10:
    v12 = v26;
    if ( (v26 & 0xFFFFFFF) != 0 )
    {
      v13 = 0LL;
      v14 = v26 & 0xFFFFFFF;
      do
      {
        v15 = (v12 & 0x10000000) != 0;
        v16 = (char *)&v27;
        if ( v15 )
          v16 = (char *)v27;
        DirectUI::Element::Destroy(*(DirectUI::Element **)&v16[v13], 0);
        v12 = v26;
        v13 += 8LL;
        --v14;
      }
      while ( v14 );
    }
    v17 = v12 & 0xF0000000;
    v26 = v17;
  }
  else
  {
    v17 = v26;
  }
LABEL_16:
  if ( (v17 & 0x10000000) != 0 )
  {
    if ( v27 )
    {
      DirectUI::HFree(v27, v9);
      v27 = 0LL;
      v17 = v26;
    }
    v28 = 0;
  }
  v26 = v17 & 0xE0000000;
  v18 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
  }
LABEL_22:
  if ( v25 )
    DirectUI::Element::EndDefer(v24, v25);
  return (unsigned int)inserted;
}
