/*
 * XREFs of ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x180048880
 * Callers:
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18004884C (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DEAC0 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1801DED00 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180664D80 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1806653D0 (-InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180665910 (-OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z @ 0x180666700 (-SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z.c)
 *     ?_ToolbarChanged@CISFBand@@MEAAXXZ @ 0x180667BE0 (-_ToolbarChanged@CISFBand@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CToolBand::_BandInfoChanged(CToolBand *this)
{
  return IUnknown_Exec(*((_QWORD *)this + 1), &IID_IDeskBand, 0LL);
}
