/*
 * XREFs of BaseCheckAppcompatCache @ 0x18012BA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2AA8 @ 0x1800B2AA8 (sub_1800B2AA8.c)
 */

__int64 __fastcall BaseCheckAppcompatCache(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( sub_1800B2AA8() )
    return BaseCheckAppcompatCacheWorker(a1, a2, a3, a4);
  else
    return 0LL;
}
