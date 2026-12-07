/*
 * XREFs of RtlpDereferenceAtom
 * Callers:
 *     RtlDeleteAtomFromAtomTable
 * Callees:
 *     RtlFreeHeap
 *     RtlpFreeAllAtom
 */

char __fastcall RtlpDereferenceAtom(wchar_t *a1, wchar_t *a2, __int64 a3)
{
  if ( (a2[1] & 1) != 0 )
  {
    return 0;
  }
  if ( (*a2)-- != 1 )
  {
    return 0;
  }
  if ( a2 != a1 + 6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
  }
  RtlpFreeAllAtom(a1, a3, a3);
  return 1;
}
