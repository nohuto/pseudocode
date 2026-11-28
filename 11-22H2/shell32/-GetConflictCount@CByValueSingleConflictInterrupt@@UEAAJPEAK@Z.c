/*
 * XREFs of ?GetConflictCount@CByValueSingleConflictInterrupt@@UEAAJPEAK@Z @ 0x1800EA1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CByValueSingleConflictInterrupt::GetConflictCount(
        CByValueSingleConflictInterrupt *this,
        unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 8);
  return 0LL;
}
