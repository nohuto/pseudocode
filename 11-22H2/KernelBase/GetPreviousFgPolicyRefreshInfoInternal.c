/*
 * XREFs of GetPreviousFgPolicyRefreshInfoInternal @ 0x18012AE10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B33EC @ 0x1800B33EC (sub_1800B33EC.c)
 */

__int64 __fastcall GetPreviousFgPolicyRefreshInfoInternal(__int64 a1, __int64 a2)
{
  if ( sub_1800B33EC() )
    return GetPreviousFgPolicyRefreshInfoInternalWorker(a1, a2);
  sub_18002BF60(-1073741822);
  return 127LL;
}
