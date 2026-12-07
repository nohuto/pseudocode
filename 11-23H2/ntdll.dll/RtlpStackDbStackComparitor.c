/*
 * XREFs of RtlpStackDbStackComparitor
 * Callers:
 *     RtlStackDbStackAdd
 * Callees:
 *     RtlpStackDbEntryIsEqual
 */

_BOOL8 __fastcall RtlpStackDbStackComparitor(__int64 a1, __int64 a2)
{
  return (unsigned int)RtlpStackDbEntryIsEqual(a1, a2) != 0;
}
