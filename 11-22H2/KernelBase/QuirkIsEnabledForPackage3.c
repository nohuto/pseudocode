/*
 * XREFs of QuirkIsEnabledForPackage3 @ 0x180083CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2EE0 @ 0x1800B2EE0 (sub_1800B2EE0.c)
 */

__int64 __fastcall QuirkIsEnabledForPackage3(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  if ( (unsigned __int8)sub_1800B2EE0() )
    return QuirkIsEnabledForPackage3Worker(a1, a2, a3, a4, a5);
  else
    return 2147500033LL;
}
