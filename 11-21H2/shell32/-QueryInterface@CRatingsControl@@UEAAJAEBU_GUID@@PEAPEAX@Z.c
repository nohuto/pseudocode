/*
 * XREFs of ?QueryInterface@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804420F0
 * Callers:
 *     ?QueryInterface@CRatingsControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180143140 (-QueryInterface@CRatingsControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180143160 (-QueryInterface@CRatingsControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180143180 (-QueryInterface@CRatingsControl@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801431A0 (-QueryInterface@CRatingsControl@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801431C0 (-QueryInterface@CRatingsControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801431E0 (-QueryInterface@CRatingsControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CRatingsControl_CreateInstance @ 0x1804442C0 (CRatingsControl_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CRatingsControl::QueryInterface(CRatingsControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180658A60, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_18060F920, riid, ppv);
  return result;
}
