/*
 * XREFs of ?GetSourceItem@CByValueSingleConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList
 */

HRESULT __fastcall CByValueSingleConflictInterrupt::GetSourceItem(
        LPCITEMIDLIST *this,
        const struct _GUID *a2,
        void **a3)
{
  *a3 = 0LL;
  return SHCreateItemFromIDList(this[2], a2, a3);
}
