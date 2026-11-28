/*
 * XREFs of ?QueryInterface@CSimpleReconcileInitiator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805A57B0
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
  return QISearch(this, &stru_180630A70, a2, a3);
}
