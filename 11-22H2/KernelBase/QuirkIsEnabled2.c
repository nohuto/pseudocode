/*
 * XREFs of QuirkIsEnabled2 @ 0x180133130
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2E8C @ 0x1800B2E8C (sub_1800B2E8C.c)
 */

__int64 __fastcall QuirkIsEnabled2(unsigned int a1, __int64 a2)
{
  if ( sub_1800B2E8C() )
    return QuirkIsEnabled2Worker(a1, a2);
  else
    return 0LL;
}
