/*
 * XREFs of QuirkIsEnabledForPackage @ 0x180088C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2E8C @ 0x1800B2E8C (sub_1800B2E8C.c)
 */

__int64 __fastcall QuirkIsEnabledForPackage(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  if ( (unsigned __int8)sub_1800B2E8C() )
    return QuirkIsEnabledForPackageWorker(a1, a2, a3, a4);
  else
    return 2147500033LL;
}
