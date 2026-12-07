/*
 * XREFs of RtlpControlFlowGuardEnforced
 * Callers:
 *     RtlGuardCheckLongJumpTarget
 *     RtlGuardRestoreContext
 * Callees:
 *     VslGetNestedPageProtectionFlags
 */

__int64 RtlpControlFlowGuardEnforced()
{
  return ((unsigned int)VslGetNestedPageProtectionFlags() >> 7) & 1;
}
