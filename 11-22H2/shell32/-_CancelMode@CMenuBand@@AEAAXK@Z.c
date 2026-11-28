/*
 * XREFs of ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18066EA48
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180046D30 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800477E0 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180047920 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180048000 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z @ 0x18066D0D0 (-DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x18066D2B0 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?OnSelect@CMenuBand@@UEAAJK@Z @ 0x18066E0B0 (-OnSelect@CMenuBand@@UEAAJK@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x18066F36C (-_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z.c)
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18066FB58 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x18067BE58 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18066DCB8 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x18066FEEC (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 */

void __fastcall CMenuBand::_CancelMode(struct IUnknown **this, unsigned int a2, const struct _GUID *a3)
{
  if ( ((_DWORD)this[42] & 0x200) != 0 )
    CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)this, 0, 0LL, 1);
  else
    IUnknown_OnSelect(this[1], a2, a3);
  CMenuBand::_OnExpandChange((CMenuBand *)this, 2u);
}
