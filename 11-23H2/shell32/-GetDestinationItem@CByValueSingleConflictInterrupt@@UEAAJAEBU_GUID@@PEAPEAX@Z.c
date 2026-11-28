/*
 * XREFs of ?GetDestinationItem@CByValueSingleConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E57F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CByValueSingleConflictInterrupt::GetDestinationItem(
        LPCITEMIDLIST *this,
        const struct _GUID *a2,
        void **a3)
{
  *a3 = 0LL;
  return SHCreateItemFromIDList(this[3], a2, a3);
}
