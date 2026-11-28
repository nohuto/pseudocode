/*
 * XREFs of ?QueryInterface@CCIDGroupControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CEF30
 * Callers:
 *     ?QueryInterface@CCIDGroupControl@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C000 (-QueryInterface@CCIDGroupControl@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCIDGroupControl::QueryInterface(CCIDGroupControl *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCIDGroupControl::QueryInterface'::`2'::qit, a2, a3);
}
