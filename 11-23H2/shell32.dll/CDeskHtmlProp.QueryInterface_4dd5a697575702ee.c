/*
 * XREFs of ?QueryInterface@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDeskHtmlProp@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDeskHtmlProp@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDeskHtmlProp@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDeskHtmlProp@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeskHtmlProp::QueryInterface(CDeskHtmlProp *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E2CD0, a2, a3);
}
