/*
 * XREFs of ?QueryInterface@CEndpointMonitor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEndpointMonitor::QueryInterface(CEndpointMonitor *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18047E970, a2, a3);
}
