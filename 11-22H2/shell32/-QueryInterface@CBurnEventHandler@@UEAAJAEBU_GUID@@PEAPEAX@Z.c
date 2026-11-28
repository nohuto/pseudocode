/*
 * XREFs of ?QueryInterface@CBurnEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18025FED0
 * Callers:
 *     ?QueryInterface@CBurnEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169A30 (-QueryInterface@CBurnEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBurnEventHandler::QueryInterface(CBurnEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180708210, a2, a3);
}
