/*
 * XREFs of ?IsSearchWebTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18027F078
 * Callers:
 *     ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z @ 0x18010D7D0 (-s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z.c)
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x18027C740 (-ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18027EC08 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802809F0 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z @ 0x180284038 (-_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandle.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsSearchWebTile(struct DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  char v3; // bl

  v2 = StrToID(L"SearchWebTile");
  v3 = 0;
  if ( a1 && v2 )
    return DirectUI::Element::GetID(a1) == v2;
  return v3;
}
