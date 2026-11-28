/*
 * XREFs of ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805BFE38
 * Callers:
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x180079F00 (-v_Show@CMenuToolbarBase@@UEAAXHH@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805BF430 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x1805CD3A8 (-PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x1805CE570 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x1805CF240 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 *     ?_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ @ 0x1805CFF20 (-_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x1805D16A0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x1805D4BA0 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x1805D7FCC (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuBandState::HideTooltip(CMenuBandState *this, int a2)
{
  int v3; // eax
  HWND v4; // rcx

  v3 = *((_DWORD *)this + 18) & 8;
  if ( v3 )
    v4 = (HWND)*((_QWORD *)this + 6);
  else
    v4 = (HWND)*((_QWORD *)this + 5);
  if ( v4 && (*((_BYTE *)this + 72) & 4) != 0 && (!v3 || a2) )
  {
    SendMessageW(v4, 0x411u, 0LL, 0LL);
    *((_DWORD *)this + 18) &= ~4u;
  }
}
