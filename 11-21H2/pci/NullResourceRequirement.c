/*
 * XREFs of NullResourceRequirement @ 0x1C00018BC
 * Callers:
 *     PciBuildRequirementsList @ 0x1C004BB40 (PciBuildRequirementsList.c)
 *     PciPopulateBarRequirements @ 0x1C004C1C0 (PciPopulateBarRequirements.c)
 *     PciBridgeFilterRequirementsList @ 0x1C005B59C (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C005B968 (PciBridgeFilterRequirement.c)
 *     PciFilterRequirementsListInterrupts @ 0x1C005BC74 (PciFilterRequirementsListInterrupts.c)
 *     PciGetInterruptRequirement @ 0x1C005C8C0 (PciGetInterruptRequirement.c)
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
