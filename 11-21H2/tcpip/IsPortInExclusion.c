/*
 * XREFs of IsPortInExclusion @ 0x1C008742C
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x1C00871AC (InetAcquireSpecificPortUnderLock.c)
 *     SelectPortFromRange @ 0x1C012BFB4 (SelectPortFromRange.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IsPortInExclusion(__int64 *a1, unsigned __int16 a2)
{
  while ( 1 )
  {
    if ( !a1 )
      return 0LL;
    if ( a2 <= *((_WORD *)a1 + 4) )
      break;
    if ( a2 <= *((_WORD *)a1 + 5) )
      return a1;
    a1 = (__int64 *)*a1;
  }
  if ( a2 < *((_WORD *)a1 + 4) )
    return 0LL;
  return a1;
}
