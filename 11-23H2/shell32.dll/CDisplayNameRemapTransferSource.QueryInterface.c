/*
 * XREFs of ?QueryInterface@CDisplayNameRemapTransferSource@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDisplayNameRemapTransferSource::QueryInterface(
        CDisplayNameRemapTransferSource *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806E0230, a2, a3);
}
