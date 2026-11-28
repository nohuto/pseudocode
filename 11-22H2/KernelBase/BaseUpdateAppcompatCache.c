/*
 * XREFs of BaseUpdateAppcompatCache @ 0x18012BC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2AA8 @ 0x1800B2AA8 (sub_1800B2AA8.c)
 */

__int64 __fastcall BaseUpdateAppcompatCache(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( sub_1800B2AA8() )
    return BaseUpdateAppcompatCacheWorker(a1, a2, a3);
  else
    return 0LL;
}
