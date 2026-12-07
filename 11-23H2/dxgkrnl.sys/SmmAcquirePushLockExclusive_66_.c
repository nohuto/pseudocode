/*
 * XREFs of ??$SmmAcquirePushLockExclusive@$0EC@@@YAXPEAU?$SYSMM_PUSHLOCK@$0EC@@@@Z
 * Callers:
 *     ?SmmDomainTypeStateChangeCallback@@YAXPEAU_IOMMU_INTERFACE_STATE_CHANGE@@PEAX@Z
 * Callees:
 *     <none>
 */

void SmmAcquirePushLockExclusive<66>()
{
  ExAcquirePushLockExclusiveEx(&SmmDomainChangeGlobalLock, 0);
}
