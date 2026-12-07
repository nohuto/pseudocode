/*
 * XREFs of ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z
 * Callers:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z
 */

__int64 __fastcall CAppListTileElement::SetTaskScheduler(CAppListTileElement *this, struct IShellTaskScheduler *a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 result; // rax
  CShellItemThumbnailElement *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID((__int64)L"Icon");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  result = ElementCast<CShellItemThumbnailElement>(Descendent, (__int64 *)&v7);
  if ( (int)result >= 0 )
  {
    return CShellItemThumbnailElement::SetTaskScheduler(v7, a2);
  }
  return result;
}
