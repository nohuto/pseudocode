/*
 * XREFs of ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x180043EA0
 * Callers:
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x180043E6C (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DEF30 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1801DF170 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180664340 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180664990 (-InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180664ED0 (-OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z @ 0x180665CC0 (-SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z.c)
 *     ?_ToolbarChanged@CISFBand@@MEAAXXZ @ 0x1806671A0 (-_ToolbarChanged@CISFBand@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CToolBand::_BandInfoChanged(CToolBand *this)
{
  return IUnknown_Exec(*((_QWORD *)this + 1), &IID_IDeskBand, 0LL);
}
