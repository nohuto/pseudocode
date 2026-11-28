/*
 * XREFs of PciFpbPdoClearFpbMemoryDecodes @ 0x1C007251C
 * Callers:
 *     PciDevice_Stop @ 0x1C006C040 (PciDevice_Stop.c)
 * Callees:
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C0023090 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciFpbDestroyMemoryRangeList @ 0x1C00743C8 (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbPdoClearFpbMemoryDecodes(__int64 *a1)
{
  PciFpbDestroyMemoryRangeList(a1 + 16);
  PciFpbDestroyMemoryRangeList(a1 + 23);
  PciFpbPdoCommitResourceDescriptor(a1, 2, 1);
  return PciFpbPdoCommitResourceDescriptor(a1, 3, 1);
}
