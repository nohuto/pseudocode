/*
 * XREFs of ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x18043B8C0
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x18043B5AC (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092F84 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18010163C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802BE658 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x180367F70 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Create@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18043AA90 (-Create@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEA.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x18043AE5C (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x18043BBE8 (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CProjectDeviceList::_GetTilesForAddition(__int64 a1, _QWORD *a2, DirectUI ***a3, int **a4)
{
  unsigned int v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // rcx
  int inserted; // ebx
  void *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  void *v15; // rdx
  _DWORD *Children; // r12
  _QWORD *v17; // rdx
  DirectUI **v18; // rcx
  unsigned int *v19; // rdi
  unsigned int v20; // eax
  DirectUI *v21; // rcx
  DirectUI **v22; // rdi
  unsigned int v23; // esi
  int v24; // ecx
  _QWORD *v25; // rdi
  int v27; // [rsp+20h] [rbp-50h]
  DirectUI::Element *v28; // [rsp+40h] [rbp-30h] BYREF
  DirectUI::Value *v29; // [rsp+48h] [rbp-28h] BYREF
  _DWORD *v30; // [rsp+50h] [rbp-20h] BYREF
  DirectUI::Element **v31; // [rsp+58h] [rbp-18h] BYREF
  DirectUI::Element *v32; // [rsp+60h] [rbp-10h]

  v8 = 0;
  inserted = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(a1, 1u, a3);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Create(
               v10,
               v9,
               &v29);
  if ( inserted < 0 )
  {
    *a4 = 0LL;
LABEL_26:
    v22 = *a3;
    v23 = 0;
    v24 = *(_DWORD *)*a3;
    if ( (v24 & 0xFFFFFFF) != 0 )
    {
      do
      {
        v25 = v22 + 1;
        if ( (v24 & 0x10000000) != 0 )
          v25 = (_QWORD *)*v25;
        DirectUI::Element::Destroy((DirectUI::Element *)v25[v23], 0);
        v22 = *a3;
        ++v23;
        v24 = *(_DWORD *)*a3;
      }
      while ( v23 < (v24 & 0xFFFFFFFu) );
    }
    if ( (v24 & 0x10000000) != 0 )
    {
      if ( v22[1] )
      {
        DirectUI::HFree(v22[1], v12);
        v24 = *(_DWORD *)v22;
        v22[1] = 0LL;
      }
      *((_DWORD *)v22 + 4) = 0;
    }
    *(_DWORD *)v22 = v24 & 0xE0000000;
    DirectUI::HFree((DirectUI *)v22, v12);
    *a3 = 0LL;
    return (unsigned int)inserted;
  }
  v13 = *(_QWORD *)a1;
  *a4 = (int *)v29;
  v29 = 0LL;
  v14 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(v13, &v29);
  if ( a2[1] )
  {
    while ( inserted >= 0 )
    {
      if ( !Children || v8 >= (*Children & 0xFFFFFFFu) )
        goto LABEL_11;
      v17 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
        v17 = (_QWORD *)*v17;
      if ( CCollapsibleDeviceList::_MatchId(
             (LPCWCH)(*(_QWORD *)(*a2 + 8 * v14) + 16LL),
             (struct DirectUI::Element *)v17[v8]) )
      {
        ++v8;
      }
      else
      {
LABEL_11:
        LOBYTE(v27) = 1;
        inserted = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int, DirectUI::Element **))(**(_QWORD **)(a1 + 32) + 32LL))(
                     *(_QWORD *)(a1 + 32),
                     *(_QWORD *)(*a2 + 8 * v14) + 16LL,
                     *(_QWORD *)(*(_QWORD *)(*a2 + 8 * v14) + 1056LL),
                     *(_QWORD *)(*a2 + 8 * v14) + 536LL,
                     v27,
                     &v28);
        if ( inserted >= 0 )
        {
          inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                       *a4,
                       **a4 & 0xFFFFFFF,
                       &v30);
          if ( inserted < 0
            || (*v30 = v14,
                v18 = *a3,
                v32 = v28,
                inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                             v18,
                             *(_DWORD *)v18 & 0xFFFFFFF,
                             &v31),
                inserted < 0) )
          {
            DirectUI::Element::Destroy(v28, 0);
          }
          else
          {
            *v31 = v32;
          }
        }
      }
      if ( (unsigned __int64)++v14 >= a2[1] )
      {
        if ( inserted >= 0 )
          goto LABEL_23;
        break;
      }
    }
    v19 = (unsigned int *)*a4;
    v20 = **a4;
    if ( (v20 & 0x10000000) != 0 )
    {
      v21 = (DirectUI *)*((_QWORD *)v19 + 1);
      if ( v21 )
      {
        DirectUI::HFree(v21, v15);
        v20 = *v19;
        *((_QWORD *)v19 + 1) = 0LL;
      }
      v19[4] = 0;
    }
    *v19 = v20 & 0xE0000000;
    DirectUI::HFree((DirectUI *)v19, v15);
    *a4 = 0LL;
  }
LABEL_23:
  CValuePtr::Release(&v29);
  if ( inserted < 0 )
    goto LABEL_26;
  return (unsigned int)inserted;
}
