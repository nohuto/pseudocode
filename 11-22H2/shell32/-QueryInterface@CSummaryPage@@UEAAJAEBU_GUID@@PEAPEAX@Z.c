/*
 * XREFs of ?QueryInterface@CSummaryPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804260F0
 * Callers:
 *     ?QueryInterface@CSummaryPage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174610 (-QueryInterface@CSummaryPage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSummaryPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174630 (-QueryInterface@CSummaryPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSummaryPage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174650 (-QueryInterface@CSummaryPage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSummaryPage::QueryInterface(CSummaryPage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E12E0, a2, a3);
}
