/*
 * XREFs of ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802BE1FC
 * Callers:
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BEE60 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x180397AF0 (-Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VItemList@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802BE004 (--$IsSubclassOf@VItemList@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::ItemList>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::ItemList>(a1) )
    return a1;
  return v1;
}
