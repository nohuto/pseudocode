/*
 * XREFs of ?QueryInterface@CElevatableDiscImageMount@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048F1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CElevatableDiscImageMount::QueryInterface(
        CElevatableDiscImageMount *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CElevatableDiscImageMount::QueryInterface'::`2'::qit, a2, a3);
}
