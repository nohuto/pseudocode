/*
 * XREFs of IsEmptyAssignment @ 0x1C0087590
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x1C005BF9C (InetAcquireWildcardPortUnderLock.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C00871AC (InetAcquireSpecificPortUnderLock.c)
 *     SelectPortFromRange @ 0x1C012BFB4 (SelectPortFromRange.c)
 *     DeleteExclusion @ 0x1C012CC08 (DeleteExclusion.c)
 * Callees:
 *     <none>
 */

char __fastcall IsEmptyAssignment(__int64 a1)
{
  __int64 i; // rax

  for ( i = *(_QWORD *)(a1 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( (i & 3) != 0 )
      return 0;
  }
  return 1;
}
