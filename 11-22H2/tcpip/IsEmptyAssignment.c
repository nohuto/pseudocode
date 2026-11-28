/*
 * XREFs of IsEmptyAssignment @ 0x1C0058A00
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x1C0058638 (InetAcquireSpecificPortUnderLock.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065798 (InetAcquireWildcardPortUnderLock.c)
 *     SelectPortFromRange @ 0x1C013F900 (SelectPortFromRange.c)
 *     DeleteExclusion @ 0x1C0140550 (DeleteExclusion.c)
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
