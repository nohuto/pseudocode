/*
 * XREFs of KiGetProcessorEfficiencyClass
 * Callers:
 *     IntPartGetProcessorEfficiencyClass
 *     KeBoostPriorityThread
 *     KeQueryLogicalProcessorRelationship
 *     KeRemovePriQueue
 *     KeSetBasePriorityThread
 *     KeYieldExecution
 *     KiAccumulateCycleStats
 *     KiAccumulateProcessorCycleStats
 *     KiConfigureCpuSetSchedulingInformation
 *     KiEndDebugAccumulation
 *     KiSetQuantumTargetThread
 * Callees:
 *     <none>
 */

bool __fastcall KiGetProcessorEfficiencyClass(struct _KPRCB *a1)
{
  unsigned __int8 ArchitecturalEfficiencyClass; // al

  if ( KeHeteroSystem )
  {
    ArchitecturalEfficiencyClass = a1->PowerState.ArchitecturalEfficiencyClass;
  }
  else
  {
    ArchitecturalEfficiencyClass = a1->PowerState.EarlyBootArchitecturalEfficiencyClass;
  }
  return ArchitecturalEfficiencyClass != 0;
}
