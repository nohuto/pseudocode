/*
 * XREFs of ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z
 * Callers:
 *     ?_OnSelectArrow@CMenuBand@@AEAAXH@Z
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callees:
 *     ?GetValidHotItem@CMenuToolbarBase@@QEAAHHHHK@Z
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
