/*
 * XREFs of BaseReadAppCompatDataForProcess @ 0x1800052C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2AA8 @ 0x1800B2AA8 (sub_1800B2AA8.c)
 */

__int64 __fastcall BaseReadAppCompatDataForProcess(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (unsigned __int8)sub_1800B2AA8() )
    return BaseReadAppCompatDataForProcessWorker(a1, a2, a3);
  else
    return 0LL;
}
