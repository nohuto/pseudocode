/*
 * XREFs of QuirkIsEnabledForProcess @ 0x1800053F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2E8C @ 0x1800B2E8C (sub_1800B2E8C.c)
 */

__int64 __fastcall QuirkIsEnabledForProcess(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( (unsigned __int8)sub_1800B2E8C() )
    return QuirkIsEnabledForProcessWorker(a1, a2, a3);
  else
    return 2147500033LL;
}
