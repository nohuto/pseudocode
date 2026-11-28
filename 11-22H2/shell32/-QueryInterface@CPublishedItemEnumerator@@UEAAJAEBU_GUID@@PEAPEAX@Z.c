/*
 * XREFs of ?QueryInterface@CPublishedItemEnumerator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180433850
 * Callers:
 *     ?QueryInterface@CPublishedItemEnumerator@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801748F0 (-QueryInterface@CPublishedItemEnumerator@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedItemEnumerator::QueryInterface(
        CPublishedItemEnumerator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CPublishedItemEnumerator::QueryInterface'::`2'::qit, a2, a3);
}
