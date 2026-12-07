/*
 * XREFs of ?QueryInterface@CCDBurn@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCDBurn@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurn@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurn::QueryInterface(CCDBurn *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806BECF0, a2, a3);
}
