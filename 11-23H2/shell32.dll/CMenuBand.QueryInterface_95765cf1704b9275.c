/*
 * XREFs of ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CancelMenu@CToolbarMenu@@IEAAXXZ
 *     ?GetSite@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuBand@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     CMenuBand_CreateInstance
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CMenuBand::QueryInterface(CMenuBand *this, IID *riid, void **ppv)
{
  HRESULT v6; // r9d

  v6 = QISearch(this, &stru_1806C9000, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(this, &stru_1806C90A0, riid, ppv);
    if ( v6 < 0 && IsEqualGUID(riid, &CLSID_MenuBand) )
    {
      ++*((_DWORD *)this + 16);
      v6 = 0;
      *ppv = this;
    }
  }
  return (unsigned int)v6;
}
