/*
 * XREFs of ?GetSizeMax@CByValueConfirmationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetSizeMax(__int64 a1, union _ULARGE_INTEGER *a2)
{
  return CByValueConfirmationInterrupt::GetSizeMax((const struct _ITEMIDLIST_RELATIVE **)(a1 - 32), a2);
}
