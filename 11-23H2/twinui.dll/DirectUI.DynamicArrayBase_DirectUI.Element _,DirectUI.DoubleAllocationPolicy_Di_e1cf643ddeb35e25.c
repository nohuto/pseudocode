/*
 * XREFs of ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z
 * Callers:
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z
 *     ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
        _DWORD *a1,
        unsigned int a2,
        unsigned __int8 a3)
{
  *a1 = *a1 & 0x80000000 | (a3 << 29) & 0xA0000000;
  *(_OWORD *)(a1 + 2) = 0LL;
  if ( a2 > 0xFFFFFFF )
  {
    return 2147942487LL;
  }
  if ( a2 > 2 )
  {
    return DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(a1, a2);
  }
  return 0LL;
}
