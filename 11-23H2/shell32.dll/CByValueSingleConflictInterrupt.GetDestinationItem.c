/*
 * XREFs of ?GetDestinationItem@CByValueSingleConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList
 */

HRESULT __fastcall CByValueSingleConflictInterrupt::GetDestinationItem(
        LPCITEMIDLIST *this,
        const struct _GUID *a2,
        void **a3)
{
  *a3 = 0LL;
  return SHCreateItemFromIDList(this[3], a2, a3);
}
