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

char __fastcall RtlpLockAtomTable(__int64 a1)
{
  if ( !a1 || *(_DWORD *)a1 != 1836020801 )
  {
    return 0;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 8));
  return 1;
}
