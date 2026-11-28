/*
 * XREFs of NullResourceRequirement @ 0x1C00022E8
 * Callers:
 *     PciBuildRequirementsList @ 0x1C004E470 (PciBuildRequirementsList.c)
 *     PciPopulateBarRequirements @ 0x1C004EA90 (PciPopulateBarRequirements.c)
 *     PciGetInterruptRequirement @ 0x1C0059C90 (PciGetInterruptRequirement.c)
 *     PciBridgeFilterRequirement @ 0x1C0067330 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsList @ 0x1C00678E0 (PciBridgeFilterRequirementsList.c)
 *     PciFilterRequirementsListInterrupts @ 0x1C007CF54 (PciFilterRequirementsListInterrupts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NullResourceRequirement(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  *a1 = 0;
  a1[2] = 0;
  return result;
}
