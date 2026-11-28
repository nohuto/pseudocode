/*
 * XREFs of ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802A47A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180098C30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1800EA5AC (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802A4478 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802A44BC (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithItemTiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        DirectUI::Element *a4)
{
  int inserted; // edi
  void *v9; // rdx
  unsigned int (__fastcall *v10)(__int64, __int64, struct IShellItem **, char *); // rbx
  unsigned int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // rsi
  bool v14; // cf
  char *v15; // rcx
  unsigned int v16; // ecx
  void *v18; // rdx
  struct IShellItem *v19; // [rsp+30h] [rbp-40h] BYREF
  DirectUI::Element *v20; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v21; // [rsp+40h] [rbp-30h] BYREF
  DirectUI::Element *v22; // [rsp+48h] [rbp-28h]
  unsigned int v23; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-18h] BYREF
  DirectUI *v25; // [rsp+60h] [rbp-10h] BYREF
  int v26; // [rsp+68h] [rbp-8h]
  char v27; // [rsp+B8h] [rbp+48h] BYREF

  v23 = 0;
  v22 = a4;
  DirectUI::Element::StartDefer(a4, &v23);
  inserted = DirectUI::Element::DestroyAll(a4, 1);
  if ( inserted < 0 )
    goto LABEL_19;
  v19 = 0LL;
  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               (__int64)&v24,
               0,
               0);
  if ( inserted < 0 )
    goto LABEL_8;
  while ( 1 )
  {
    v10 = *(unsigned int (__fastcall **)(__int64, __int64, struct IShellItem **, char *))(*(_QWORD *)a2 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    if ( v10(a2, 1LL, &v19, &v27) )
      break;
    v20 = 0LL;
    inserted = CAppListTileFactory::_CreateElementForItem(a1, v19, 0LL, a3, &v20);
    if ( inserted < 0 )
      goto LABEL_8;
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 &v24,
                 v24 & 0xFFFFFFF,
                 &v21);
    if ( inserted < 0 )
    {
      DirectUI::Element::Destroy(v20, 0);
      goto LABEL_8;
    }
    *v21 = v20;
  }
  v16 = v24;
  if ( (v24 & 0xFFFFFFF) == 0 )
    goto LABEL_14;
  v18 = &v25;
  if ( (v24 & 0x10000000) != 0 )
    v18 = v25;
  inserted = (*(__int64 (__fastcall **)(DirectUI::Element *, void *, _QWORD))(*(_QWORD *)a4 + 128LL))(
               a4,
               v18,
               v24 & 0xFFFFFFF);
  if ( inserted < 0 )
  {
LABEL_8:
    v11 = v24;
    if ( (v24 & 0xFFFFFFF) != 0 )
    {
      v12 = 0LL;
      v13 = v24 & 0xFFFFFFF;
      do
      {
        v14 = (v11 & 0x10000000) != 0;
        v15 = (char *)&v25;
        if ( v14 )
          v15 = (char *)v25;
        DirectUI::Element::Destroy(*(DirectUI::Element **)&v15[v12], 0);
        v11 = v24;
        v12 += 8LL;
        --v13;
      }
      while ( v13 );
    }
    v16 = v11 & 0xF0000000;
    v24 = v16;
  }
  else
  {
    v16 = v24;
  }
LABEL_14:
  if ( (v16 & 0x10000000) != 0 )
  {
    if ( v25 )
    {
      DirectUI::HFree(v25, v9);
      v25 = 0LL;
      v16 = v24;
    }
    v26 = 0;
  }
  v24 = v16 & 0xE0000000;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
LABEL_19:
  if ( v23 )
    DirectUI::Element::EndDefer(v22, v23);
  return (unsigned int)inserted;
}
