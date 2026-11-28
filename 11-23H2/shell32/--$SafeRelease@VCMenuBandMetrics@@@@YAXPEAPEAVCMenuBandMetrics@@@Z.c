/*
 * XREFs of ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x180044AD0
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800427F8 (--1CMenuBand@@EEAA@XZ.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180043620 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800510B0 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x180044B00 (-Release@CMenuBandMetrics@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CMenuBandMetrics>(CMenuBandMetrics **a1)
{
  CMenuBandMetrics *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CMenuBandMetrics::Release(v1);
  return (int)v1;
}
