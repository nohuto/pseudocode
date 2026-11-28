/*
 * XREFs of QuirkIsEnabledForPackage2 @ 0x180087A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2E8C @ 0x1800B2E8C (sub_1800B2E8C.c)
 */

__int64 __fastcall QuirkIsEnabledForPackage2(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  if ( (unsigned __int8)sub_1800B2E8C() )
    return QuirkIsEnabledForPackage2Worker(a1, a2, a3, a4, a5);
  else
    return 2147500033LL;
}
