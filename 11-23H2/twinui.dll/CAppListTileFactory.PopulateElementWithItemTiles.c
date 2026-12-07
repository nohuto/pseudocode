/*
 * XREFs of ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithItemTiles(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v8; // rdx
  int inserted; // ebx
  void *v10; // rdx
  struct IShellItem *v11; // rcx
  unsigned int (__fastcall *v12)(__int64, __int64, struct IShellItem **, char *); // r14
  unsigned int v13; // ecx
  __int64 v14; // rdi
  __int64 v15; // rsi
  bool v16; // cf
  char *v17; // rcx
  unsigned int v18; // ecx
  struct IShellItem *v19; // rcx
  void *v21; // rdx
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v23; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h]
  int v26; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-18h] BYREF
  DirectUI *v28; // [rsp+60h] [rbp-10h] BYREF
  int v29; // [rsp+68h] [rbp-8h]
  char v30; // [rsp+B8h] [rbp+48h] BYREF

  v26 = 0;
  v25 = a4;
  DirectUI::Element::StartDefer(a4, (__int64)&v26);
  LOBYTE(v8) = 1;
  inserted = DirectUI::Element::DestroyAll(a4, v8);
  if ( inserted < 0 )
  {
    goto LABEL_22;
  }
  v23 = 0LL;
  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               &v27,
               0,
               0);
  if ( inserted < 0 )
  {
    goto LABEL_10;
  }
  while ( 1 )
  {
    v11 = v23;
    v12 = *(unsigned int (__fastcall **)(__int64, __int64, struct IShellItem **, char *))(*(_QWORD *)a2 + 24LL);
    if ( v23 )
    {
      v23 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
    }
    if ( v12(a2, 1LL, &v23, &v30) )
    {
      break;
    }
    v22 = 0LL;
    inserted = CAppListTileFactory::_CreateElementForItem(a1, v23, 0LL, a3, &v22);
    if ( inserted < 0 )
    {
      goto LABEL_10;
    }
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 &v27,
                 v27 & 0xFFFFFFF,
                 &v24);
    if ( inserted < 0 )
    {
      DirectUI::Element::Destroy(v22, 0LL);
      goto LABEL_10;
    }
    *v24 = v22;
  }
  v18 = v27;
  if ( (v27 & 0xFFFFFFF) == 0 )
  {
    goto LABEL_16;
  }
  v21 = &v28;
  if ( (v27 & 0x10000000) != 0 )
  {
    v21 = v28;
  }
  inserted = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)a4 + 128LL))(a4, v21, v27 & 0xFFFFFFF);
  if ( inserted < 0 )
  {
LABEL_10:
    v13 = v27;
    if ( (v27 & 0xFFFFFFF) != 0 )
    {
      v14 = 0LL;
      v15 = v27 & 0xFFFFFFF;
      do
      {
        v16 = (v13 & 0x10000000) != 0;
        v17 = (char *)&v28;
        if ( v16 )
        {
          v17 = (char *)v28;
        }
        DirectUI::Element::Destroy(*(_QWORD *)&v17[v14], 0LL);
        v13 = v27;
        v14 += 8LL;
        --v15;
      }
      while ( v15 );
    }
    v18 = v13 & 0xF0000000;
    v27 = v18;
  }
  else
  {
    v18 = v27;
  }
LABEL_16:
  if ( (v18 & 0x10000000) != 0 )
  {
    if ( v28 )
    {
      DirectUI::HFree(v28, v10);
      v28 = 0LL;
      v18 = v27;
    }
    v29 = 0;
  }
  v27 = v18 & 0xE0000000;
  v19 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v19->lpVtbl->Release)(v19);
  }
LABEL_22:
  if ( v26 )
  {
    DirectUI::Element::EndDefer(v25);
  }
  return (unsigned int)inserted;
}
