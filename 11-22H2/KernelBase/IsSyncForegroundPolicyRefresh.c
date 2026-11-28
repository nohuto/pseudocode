/*
 * XREFs of IsSyncForegroundPolicyRefresh @ 0x18012AEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B33EC @ 0x1800B33EC (sub_1800B33EC.c)
 */

__int64 __fastcall IsSyncForegroundPolicyRefresh(unsigned int a1, __int64 a2, __int64 a3)
{
  if ( sub_1800B33EC() )
    return IsSyncForegroundPolicyRefreshWorker(a1, a2, a3);
  else
    return 1LL;
}
