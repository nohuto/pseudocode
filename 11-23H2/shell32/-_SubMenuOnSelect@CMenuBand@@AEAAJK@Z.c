/*
 * XREFs of ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18066F384
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180042350 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x180042E00 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x18066C870 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?OnSelect@CMenuBand@@UEAAJK@Z @ 0x18066D670 (-OnSelect@CMenuBand@@UEAAJK@Z.c)
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18066F118 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x18067A494 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x18067A7B0 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x18067B418 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x18067B530 (-_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x18067BE70 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180681F50 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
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
