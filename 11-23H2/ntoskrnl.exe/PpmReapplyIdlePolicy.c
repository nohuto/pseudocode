/*
 * XREFs of PpmReapplyIdlePolicy
 * Callers:
 *     PpmCompareAndApplyPolicySettings
 *     PpmSetProfilePolicySetting
 * Callees:
 *     PopExecuteOnTargetProcessors
 */

__int64 PpmReapplyIdlePolicy()
{
  return PopExecuteOnTargetProcessors((__int64)KeActiveProcessors, (__int64)PpmApplyIdlePolicyChanges, 0LL, 0LL);
}
