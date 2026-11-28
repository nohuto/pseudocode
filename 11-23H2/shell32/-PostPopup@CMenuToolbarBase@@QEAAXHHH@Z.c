/*
 * XREFs of ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x18067A7B0
 * Callers:
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x18066F018 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x18067B0AC (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18067B6F0 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnKey@CMenuToolbarBase@@IEAAHHII@Z @ 0x18067BBDC (-_OnKey@CMenuToolbarBase@@IEAAHHII@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x18067BE70 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x180044258 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18066F384 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 */

void __fastcall CMenuToolbarBase::PostPopup(CMenuBand **this, int a2, unsigned __int16 a3, unsigned __int16 a4)
{
  WPARAM v4; // rdi
  HWND v8; // rcx

  v4 = a2;
  if ( a2 != -1 )
  {
    CMenuBand::_SubMenuOnSelect(this[5], 2u);
    CMenuBand::SetTracked(this[5], (HWND *)this);
    v8 = (HWND)*((_QWORD *)this[5] + 34);
    if ( v8 )
      v8 = (HWND)*((_QWORD *)v8 + 4);
    if ( !v8 )
      v8 = (HWND)this[2];
    PostMessageW(v8, g_nMBPopupOpen, v4, a3 | ((unsigned __int64)a4 << 16));
  }
}
