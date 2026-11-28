/*
 * XREFs of ?QueryInterface@CAutoplayDeviceEventHandlerInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043ABA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayDeviceEventHandlerInfo::QueryInterface(
        CAutoplayDeviceEventHandlerInfo *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806E1498, a2, a3);
}
