/*
 * XREFs of ?QueryInterface@CFSIconOverlayManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803267C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSIconOverlayManager::QueryInterface(
        CFSIconOverlayManager *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806BEFF8, a2, a3);
}
