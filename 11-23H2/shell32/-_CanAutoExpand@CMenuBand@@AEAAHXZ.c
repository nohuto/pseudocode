/*
 * XREFs of ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x1800432EC
 * Callers:
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x1800420C0 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ?IsExpanded@CMenuBand@@UEAAJXZ @ 0x1800421E0 (-IsExpanded@CMenuBand@@UEAAJXZ.c)
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1800431B0 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801DF480 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x18066C870 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?GetState@CMenuBand@@UEAAJPEAH000@Z @ 0x18066CFD0 (-GetState@CMenuBand@@UEAAJPEAH000@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18066EDF8 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::_CanAutoExpand(CMenuBand *this)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = SHWindowsPolicy(&POLID_AlwaysShowClassicMenu);
  v3 = 0;
  if ( !v2 )
    return (*((_DWORD *)this + 76) & 0x100) != 0;
  return v3;
}
