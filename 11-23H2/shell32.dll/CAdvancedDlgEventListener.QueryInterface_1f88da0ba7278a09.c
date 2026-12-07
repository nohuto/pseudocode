/*
 * XREFs of ?QueryInterface@CAdvancedDlgEventListener@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAdvancedDlgEventListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAdvancedDlgEventListener::QueryInterface(
        CAdvancedDlgEventListener *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1807107E0, a2, a3);
}
