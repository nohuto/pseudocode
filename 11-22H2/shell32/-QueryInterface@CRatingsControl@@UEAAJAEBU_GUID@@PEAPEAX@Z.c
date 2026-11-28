/*
 * XREFs of ?QueryInterface@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C8750
 * Callers:
 *     ?QueryInterface@CRatingsControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178550 (-QueryInterface@CRatingsControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178570 (-QueryInterface@CRatingsControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178590 (-QueryInterface@CRatingsControl@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801785B0 (-QueryInterface@CRatingsControl@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801785D0 (-QueryInterface@CRatingsControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801785F0 (-QueryInterface@CRatingsControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CRatingsControl_CreateInstance @ 0x1804CA970 (CRatingsControl_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CRatingsControl::QueryInterface(CRatingsControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18070C3F0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1806CE020, riid, ppv);
  return result;
}
