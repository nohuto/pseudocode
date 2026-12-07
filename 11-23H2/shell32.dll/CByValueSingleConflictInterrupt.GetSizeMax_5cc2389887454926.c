/*
 * XREFs of ?GetSizeMax@CByValueSingleConflictInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z
 */

__int64 __fastcall CByValueSingleConflictInterrupt::GetSizeMax(__int64 a1, union _ULARGE_INTEGER *a2)
{
  return CByValueSingleConflictInterrupt::GetSizeMax((const struct _ITEMIDLIST_RELATIVE **)(a1 - 32), a2);
}
