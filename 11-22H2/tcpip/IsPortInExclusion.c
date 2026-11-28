/*
 * XREFs of IsPortInExclusion @ 0x1C00588A4
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x1C0058638 (InetAcquireSpecificPortUnderLock.c)
 *     SelectPortFromRange @ 0x1C013F900 (SelectPortFromRange.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IsPortInExclusion(__int64 *a1, unsigned __int16 a2)
{
  __int64 *result; // rax

  result = 0LL;
  while ( a1 )
  {
    if ( a2 <= *((_WORD *)a1 + 4) )
    {
      if ( a2 >= *((_WORD *)a1 + 4) )
        return a1;
      return result;
    }
    if ( a2 <= *((_WORD *)a1 + 5) )
      return a1;
    a1 = (__int64 *)*a1;
  }
  return result;
}
