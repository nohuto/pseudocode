/*
 * XREFs of ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x18067A8E8
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180043620 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_OnSelectArrow@CMenuBand@@AEAAXH@Z @ 0x18066EEB8 (-_OnSelectArrow@CMenuBand@@AEAAXH@Z.c)
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z @ 0x18067C5B8 (-_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18067F210 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?GetValidHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x18067A1B0 (-GetValidHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::SetHotItem(HWND *this, int a2, int a3, __int64 a4, LPARAM lParam)
{
  WPARAM ValidHotItem; // rcx
  __int64 result; // rax

  ValidHotItem = (int)CMenuToolbarBase::GetValidHotItem((CMenuToolbarBase *)this, a2, a3);
  result = 0LL;
  if ( (ValidHotItem & 0x80000000) == 0LL )
  {
    SendMessageW(this[2], 0x45Eu, ValidHotItem, (unsigned int)lParam);
    return 1LL;
  }
  return result;
}
