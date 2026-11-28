/*
 * XREFs of ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180048D20
 * Callers:
 *     CMenuBand_CreateInstance @ 0x180046BF0 (CMenuBand_CreateInstance.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180047390 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182EB0 (-QueryInterface@CMenuBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182ED0 (-QueryInterface@CMenuBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182EF0 (-QueryInterface@CMenuBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182F10 (-QueryInterface@CMenuBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182F30 (-QueryInterface@CMenuBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182F50 (-QueryInterface@CMenuBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182F70 (-QueryInterface@CMenuBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182F90 (-QueryInterface@CMenuBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182FB0 (-QueryInterface@CMenuBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182FD0 (-QueryInterface@CMenuBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182FF0 (-QueryInterface@CMenuBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183010 (-QueryInterface@CMenuBand@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSite@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18067A890 (-GetSite@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18067B290 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CancelMenu@CToolbarMenu@@IEAAXXZ @ 0x180686A5C (-_CancelMenu@CToolbarMenu@@IEAAXXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CMenuBand::QueryInterface(CMenuBand *this, GUID *rguid1, void **ppv)
{
  HRESULT v6; // r9d

  v6 = QISearch(this, &stru_1806CBF50, rguid1, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(this, &stru_1806CBFF0, rguid1, ppv);
    if ( v6 < 0 )
    {
      if ( IsEqualGUID(rguid1, &CLSID_MenuBand) )
      {
        ++*((_DWORD *)this + 16);
        v6 = 0;
        *ppv = this;
      }
    }
  }
  return (unsigned int)v6;
}
