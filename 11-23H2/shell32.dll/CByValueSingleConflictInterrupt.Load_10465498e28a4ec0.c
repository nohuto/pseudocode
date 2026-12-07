/*
 * XREFs of ?Load@CByValueSingleConflictInterrupt@@WCA@EAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z
 */

HRESULT __fastcall CByValueSingleConflictInterrupt::Load(__int64 a1, struct IStream *a2)
{
  return CByValueSingleConflictInterrupt::Load((LPITEMIDLIST *)(a1 - 32), a2);
}
