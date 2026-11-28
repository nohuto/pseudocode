/*
 * XREFs of QuirkIsEnabled3 @ 0x180067710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2E8C @ 0x1800B2E8C (sub_1800B2E8C.c)
 */

__int64 __fastcall QuirkIsEnabled3(__int64 a1, unsigned int a2)
{
  if ( (unsigned __int8)sub_1800B2E8C() )
    return QuirkIsEnabled3Worker(a1, a2);
  else
    return 0LL;
}
