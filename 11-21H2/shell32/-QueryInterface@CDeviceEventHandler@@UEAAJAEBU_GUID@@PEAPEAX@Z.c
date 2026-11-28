/*
 * XREFs of ?QueryInterface@CDeviceEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030A570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceEventHandler::QueryInterface(CDeviceEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062E620, a2, a3);
}
