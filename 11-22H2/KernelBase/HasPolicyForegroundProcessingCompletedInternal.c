/*
 * XREFs of HasPolicyForegroundProcessingCompletedInternal @ 0x18012AE60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B33EC @ 0x1800B33EC (sub_1800B33EC.c)
 */

__int64 __fastcall HasPolicyForegroundProcessingCompletedInternal(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  if ( sub_1800B33EC() )
    return HasPolicyForegroundProcessingCompletedInternalWorker(a1, a2, a3, a4, a5);
  sub_18002BF60(-1073741822);
  return 127LL;
}
