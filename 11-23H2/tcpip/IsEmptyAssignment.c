/*
 * XREFs of IsEmptyAssignment @ 0x1C0059180
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x1C0058DB8 (InetAcquireSpecificPortUnderLock.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065F08 (InetAcquireWildcardPortUnderLock.c)
 *     SelectPortFromRange @ 0x1C0140420 (SelectPortFromRange.c)
 *     DeleteExclusion @ 0x1C0141070 (DeleteExclusion.c)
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
