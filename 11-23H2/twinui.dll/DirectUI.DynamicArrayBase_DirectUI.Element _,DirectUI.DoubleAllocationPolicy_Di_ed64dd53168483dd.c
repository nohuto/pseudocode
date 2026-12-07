/*
 * XREFs of ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z
 * Callers:
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z
 *     _lambda_86e65edf426afffa470f4e224475e24b_::operator()
 * Callees:
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAPEAVElement@2@@Z
 *     ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z
 *     memmove_0
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
        _DWORD *a1,
        unsigned int a2,
        _QWORD *a3)
{
  unsigned int v3; // eax
  __int64 v4; // r14
  unsigned int v7; // ebp
  int inserted; // ebx
  _QWORD *v9; // rsi
  void *Src; // [rsp+68h] [rbp+20h] BYREF

  v3 = *a1 & 0xFFFFFFF;
  v4 = a2;
  v7 = v3 + 1;
  if ( v3 + 1 < v3 || v7 > 0xFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  if ( (*a1 & 0x10000000) != 0
    || v3 != 2
    || (inserted = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(
                     a1,
                     v7),
        inserted >= 0) )
  {
    if ( (*a1 & 0x10000000) != 0 )
    {
      inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::CHeapBuffer_InsertPtr(
                   (__int64)a1,
                   v4,
                   v7,
                   &Src);
      if ( inserted < 0 )
      {
        return (unsigned int)inserted;
      }
      v9 = Src;
    }
    else
    {
      inserted = 0;
      v9 = &a1[2 * v4 + 2];
    }
    memmove_0(v9 + 1, v9, 8LL * ((*a1 & 0xFFFFFFF) - (unsigned int)v4));
    *a1 ^= (*a1 ^ v7) & 0xFFFFFFF;
    if ( (*a1 & 0x20000000) != 0 )
    {
      *v9 = 0LL;
    }
    *a3 = v9;
  }
  return (unsigned int)inserted;
}
