/*
 * XREFs of ?QueryInterface@CAdvancedDlgEventListener@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056B4E0
 * Callers:
 *     ?QueryInterface@CAdvancedDlgEventListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014AD50 (-QueryInterface@CAdvancedDlgEventListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAdvancedDlgEventListener::QueryInterface(
        CAdvancedDlgEventListener *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18065C770, a2, a3);
}
