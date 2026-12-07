/*
 * XREFs of ExTryAcquireSpinLockSharedAtDpcLevel
 * Callers:
 *     MiFreezeIoPfnNode
 *     MmReadProcessPageTables
 * Callees:
 *     ExpTryAcquireSpinLockShared
 *     ExpTryAcquireSpinLockSharedAtDpcLevelInstrumented
 */

LOGICAL ExTryAcquireSpinLockSharedAtDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    return ExpTryAcquireSpinLockSharedAtDpcLevelInstrumented(SpinLock);
  }
  else
  {
    return (unsigned __int8)ExpTryAcquireSpinLockShared(SpinLock);
  }
}
