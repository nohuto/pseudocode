/*
 * XREFs of ?_CanAutoExpand@CMenuBand@@AEAAHXZ
 * Callers:
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?GetState@CMenuBand@@UEAAJPEAH000@Z
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z
 *     ?IsExpanded@CMenuBand@@UEAAJXZ
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::_CanAutoExpand(CMenuBand *this)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = SHWindowsPolicy((__int64)&POLID_AlwaysShowClassicMenu);
  v3 = 0;
  if ( !v2 )
  {
    return (*((_DWORD *)this + 76) & 0x100) != 0;
  }
  return v3;
}
