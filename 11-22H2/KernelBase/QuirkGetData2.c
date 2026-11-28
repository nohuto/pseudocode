/*
 * XREFs of QuirkGetData2 @ 0x1801330E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2E8C @ 0x1800B2E8C (sub_1800B2E8C.c)
 */

__int64 __fastcall QuirkGetData2(__int64 a1, __int64 a2)
{
  if ( sub_1800B2E8C() )
    return QuirkGetData2Worker(a1, a2);
  else
    return 2147500033LL;
}
