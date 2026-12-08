/*
 * XREFs of RtlpLockAtomTable
 * Callers:
 *     RtlAddAtomToAtomTableEx
 *     RtlDeleteAtomFromAtomTable
 *     RtlDestroyAtomTable
 *     RtlEmptyAtomTable
 *     RtlLookupAtomInAtomTable
 *     RtlPinAtomInAtomTable
 *     RtlQueryAtomInAtomTable
 * Callees:
 *     RtlAcquireSRWLockExclusive
 */

char __fastcall RtlpLockAtomTable(_RTL_SRWLOCK *a1)
{
  if ( !a1 || a1->0 != 1836020801 )
  {
    return 0;
  }
  RtlAcquireSRWLockExclusive(a1 + 1);
  return 1;
}
