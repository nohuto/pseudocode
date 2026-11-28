/*
 * XREFs of ?QueryInterface@CEndpointManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ECE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEndpointManager::QueryInterface(CEndpointManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18047E950, a2, a3);
}
