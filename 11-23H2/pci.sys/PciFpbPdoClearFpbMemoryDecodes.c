/*
 * XREFs of PciFpbPdoClearFpbMemoryDecodes
 * Callers:
 *     PciDevice_Stop
 * Callees:
 *     PciFpbDestroyMemoryRangeList
 *     PciFpbPdoCommitResourceDescriptor
 */

__int64 __fastcall PciFpbPdoClearFpbMemoryDecodes(__int64 a1)
{
  PciFpbDestroyMemoryRangeList((_QWORD **)(a1 + 128));
  PciFpbDestroyMemoryRangeList((_QWORD **)(a1 + 184));
  PciFpbPdoCommitResourceDescriptor((ULONG_PTR *)a1, 2, 1);
  return PciFpbPdoCommitResourceDescriptor((ULONG_PTR *)a1, 3, 1);
}
