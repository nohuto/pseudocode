/*
 * XREFs of ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180680220
 * Callers:
 *     ?QueryInterface@CMenuSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801836B0 (-QueryInterface@CMenuSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801836D0 (-QueryInterface@CMenuSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801836F0 (-QueryInterface@CMenuSFToolbar@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183710 (-QueryInterface@CMenuSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183730 (-QueryInterface@CMenuSFToolbar@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183750 (-QueryInterface@CMenuSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183770 (-QueryInterface@CMenuSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183790 (-QueryInterface@CMenuSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180682990 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18067B290 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CMenuSFToolbar::QueryInterface(CMenuBand **this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1807112E0, a2, a3);
  if ( result < 0 )
  {
    result = CMenuToolbarBase::QueryInterface(this + 47, a2, (CMenuBand ***)a3);
    if ( result < 0 )
      return QISearch(this, &stru_1806E3570, a2, a3);
  }
  return result;
}
