/*
 * XREFs of ?QueryInterface@CCommandButtonSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D0E20
 * Callers:
 *     ?QueryInterface@CCommandButtonSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180140680 (-QueryInterface@CCommandButtonSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandButtonSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801406A0 (-QueryInterface@CCommandButtonSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandButtonSite::QueryInterface(CCommandButtonSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCommandButtonSite::QueryInterface'::`2'::qit, a2, a3);
}
