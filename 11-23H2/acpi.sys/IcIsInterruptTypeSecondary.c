/*
 * XREFs of IcIsInterruptTypeSecondary
 * Callers:
 *     AcpiUpdateInterruptProperties
 *     IrqArbAddAllocation
 *     IrqArbpFindSuitableRangeIsa
 *     ProcessorpFindAffinitizedIdtEntries
 *     ProcessorpFindIdtEntriesApic
 * Callees:
 *     _guard_dispatch_icall_nop
 */

char __fastcall IcIsInterruptTypeSecondary(unsigned int a1)
{
  char result; // al

  result = 0;
  if ( a1 < 0xFFF00000 )
  {
    return HalPrivateDispatchTable[62](0LL, a1);
  }
  return result;
}
