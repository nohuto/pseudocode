/*
 * XREFs of NullResourceRequirement
 * Callers:
 *     PciBridgeFilterRequirement
 *     PciBridgeFilterRequirementsList
 *     PciBuildRequirementsList
 *     PciFilterRequirementsListInterrupts
 *     PciGetInterruptRequirement
 *     PciPopulateBarRequirements
 * Callees:
 *     <none>
 */

__int64 __fastcall NullResourceRequirement(_IO_RESOURCE_DESCRIPTOR *a1)
{
  __int64 result; // rax

  result = 0LL;
  *(_WORD *)&a1->Option = 0;
  a1->Flags = 0;
  return result;
}
