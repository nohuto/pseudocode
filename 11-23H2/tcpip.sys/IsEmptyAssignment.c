/*
 * XREFs of IsEmptyAssignment
 * Callers:
 *     DeleteExclusion
 *     InetAcquireSpecificPortUnderLock
 *     InetAcquireWildcardPortUnderLock
 *     SelectPortFromRange
 * Callees:
 *     <none>
 */

char __fastcall IsEmptyAssignment(__int64 a1)
{
  __int64 i; // rax

  for ( i = *(_QWORD *)(a1 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( (i & 3) != 0 )
    {
      return 0;
    }
  }
  return 1;
}
