/*
 * XREFs of ?QueryInterface@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805EB340
 * Callers:
 *     ?QueryInterface@CDeskHtmlProp@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F860 (-QueryInterface@CDeskHtmlProp@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F880 (-QueryInterface@CDeskHtmlProp@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F8A0 (-QueryInterface@CDeskHtmlProp@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F8C0 (-QueryInterface@CDeskHtmlProp@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeskHtmlProp::QueryInterface(CDeskHtmlProp *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E2CD0, a2, a3);
}
