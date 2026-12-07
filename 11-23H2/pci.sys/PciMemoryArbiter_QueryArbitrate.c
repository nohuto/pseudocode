/*
 * XREFs of PciMemoryArbiter_QueryArbitrate
 * Callers:
 *     <none>
 * Callees:
 *     PciArbiterTrace
 *     PciArbitrateRequirementInsideBridgeWindow
 */

__int64 __fastcall PciMemoryArbiter_QueryArbitrate(__int64 a1, __int64 a2)
{
  if ( PciArbitrateRequirementInsideBridgeWindow(
         *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL),
         *(_QWORD *)(**(_QWORD **)a2 + 32LL),
         *(_IO_RESOURCE_DESCRIPTOR **)(**(_QWORD **)a2 + 24LL),
         *(_DWORD *)(**(_QWORD **)a2 + 16LL)) )
  {
    return 0LL;
  }
  PciArbiterTrace(a1, 4uLL, (size_t *)"PciMemoryArbiter_QueryArbitrate", "Not arbitrating request.");
  return 3221225473LL;
}
