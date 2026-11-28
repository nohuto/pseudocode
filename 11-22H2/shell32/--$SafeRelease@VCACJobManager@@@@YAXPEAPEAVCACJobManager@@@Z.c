/*
 * XREFs of ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1801C79CE
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18049FF7C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1804A02A4 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1804A0750 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 * Callees:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1801D6D90 (-Release@CACJobManager@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CACJobManager>(CACJobManager **a1)
{
  CACJobManager *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CACJobManager::Release(v1);
  return (int)v1;
}
