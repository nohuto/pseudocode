/*
 * XREFs of ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z
 * Callers:
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?OnSelect@CMenuBand@@UEAAJK@Z
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z
 */

__int64 __fastcall CMenuBand::_SubMenuOnSelect(CMenuBand *this, unsigned int a2)
{
  struct IUnknown *v2; // r8

  v2 = (struct IUnknown *)*((_QWORD *)this + 39);
  if ( *((_QWORD *)this + 40) )
  {
    v2 = (struct IUnknown *)*((_QWORD *)this + 40);
  }
  return IUnknown_OnSelect(v2, a2, (const struct _GUID *)v2);
}
