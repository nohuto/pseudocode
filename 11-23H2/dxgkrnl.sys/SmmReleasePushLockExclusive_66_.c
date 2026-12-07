/*
 * XREFs of ??$SmmReleasePushLockExclusive@$0EC@@@YAXPEAU?$SYSMM_PUSHLOCK@$0EC@@@@Z
 * Callers:
 *     ?SmmDomainTypeStateChangeCallback@@YAXPEAU_IOMMU_INTERFACE_STATE_CHANGE@@PEAX@Z
 * Callees:
 *     <none>
 */

void SmmReleasePushLockExclusive<66>()
{
  ExReleasePushLockExclusiveEx(&SmmDomainChangeGlobalLock, 0);
}
