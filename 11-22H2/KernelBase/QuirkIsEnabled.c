/*
 * XREFs of QuirkIsEnabled @ 0x180069990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2E8C @ 0x1800B2E8C (sub_1800B2E8C.c)
 */

__int64 __fastcall QuirkIsEnabled(unsigned int a1)
{
  if ( (unsigned __int8)sub_1800B2E8C() )
    return QuirkIsEnabledWorker(a1);
  else
    return 0LL;
}
