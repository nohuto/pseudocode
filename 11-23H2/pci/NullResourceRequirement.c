/*
 * XREFs of NullResourceRequirement @ 0x1C00022E8
 * Callers:
 *     PciBuildRequirementsList @ 0x1C004EA10 (PciBuildRequirementsList.c)
 *     PciPopulateBarRequirements @ 0x1C004F030 (PciPopulateBarRequirements.c)
 *     PciGetInterruptRequirement @ 0x1C005A8C0 (PciGetInterruptRequirement.c)
 *     PciBridgeFilterRequirement @ 0x1C0067380 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsList @ 0x1C0067930 (PciBridgeFilterRequirementsList.c)
 *     PciFilterRequirementsListInterrupts @ 0x1C007CFA4 (PciFilterRequirementsListInterrupts.c)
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
