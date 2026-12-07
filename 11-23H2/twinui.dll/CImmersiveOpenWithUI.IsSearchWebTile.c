/*
 * XREFs of ?IsSearchWebTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z
 *     ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsSearchWebTile(struct DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  char v3; // bl

  v2 = StrToID((__int64)L"SearchWebTile");
  v3 = 0;
  if ( a1 && v2 )
  {
    return (unsigned __int16)DirectUI::Element::GetID((__int64)a1) == v2;
  }
  return v3;
}
