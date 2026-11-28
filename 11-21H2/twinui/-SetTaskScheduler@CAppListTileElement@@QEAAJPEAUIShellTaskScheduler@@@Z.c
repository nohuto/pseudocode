/*
 * XREFs of ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1802A5E9C
 * Callers:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1800EA5AC (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x1802A502C (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18040C260 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 */

int __fastcall CAppListTileElement::SetTaskScheduler(CAppListTileElement *this, struct IShellTaskScheduler *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  int result; // eax
  CShellItemThumbnailElement *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID(L"Icon");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  result = ElementCast<CShellItemThumbnailElement>((__int64)Descendent, &v7);
  if ( result >= 0 )
    return CShellItemThumbnailElement::SetTaskScheduler(v7, a2);
  return result;
}
