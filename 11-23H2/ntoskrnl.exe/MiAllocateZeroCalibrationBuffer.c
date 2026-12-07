/*
 * XREFs of MiAllocateZeroCalibrationBuffer
 * Callers:
 *     MiZeroPageCalibrate
 * Callees:
 *     ExAllocatePoolMm
 *     MmAllocateContiguousNodeMemory
 */

PVOID __fastcall MiAllocateZeroCalibrationBuffer(NODE_REQUIREMENT PreferredNode, SIZE_T NumberOfBytes, int a3)
{
  if ( a3 == 1 )
  {
    return ExAllocatePoolMm(66LL, NumberOfBytes, 0x655A694Du, PreferredNode);
  }
  else
  {
    return MmAllocateContiguousNodeMemory(
             NumberOfBytes,
             0LL,
             (PHYSICAL_ADDRESS)-1LL,
             0LL,
             a3 != 0 ? 1028 : 516,
             PreferredNode);
  }
}
