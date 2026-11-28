/*
 * XREFs of ?QueryInterface@CSimpleReconcileInitiator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180652E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSimpleReconcileInitiator::QueryInterface(
        CSimpleReconcileInitiator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806E3250, a2, a3);
}
