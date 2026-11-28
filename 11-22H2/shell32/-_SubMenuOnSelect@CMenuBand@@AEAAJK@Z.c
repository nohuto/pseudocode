/*
 * XREFs of ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18066FDC4
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180046D30 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800477E0 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x18066D2B0 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?OnSelect@CMenuBand@@UEAAJK@Z @ 0x18066E0B0 (-OnSelect@CMenuBand@@UEAAJK@Z.c)
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18066FB58 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x18067AED4 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x18067B1F0 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x18067BE58 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x18067BF70 (-_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x18067C8B0 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180682990 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::_SubMenuOnSelect(CMenuBand *this, unsigned int a2)
{
  struct IUnknown *v2; // r8

  v2 = (struct IUnknown *)*((_QWORD *)this + 39);
  if ( *((_QWORD *)this + 40) )
    v2 = (struct IUnknown *)*((_QWORD *)this + 40);
  return IUnknown_OnSelect(v2, a2, (const struct _GUID *)v2);
}
