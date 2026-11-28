/*
 * XREFs of PciFpbDestroyResourceDescriptor @ 0x1C006F598
 * Callers:
 *     PciFpbFdoDestroyNode @ 0x1C006E724 (PciFpbFdoDestroyNode.c)
 *     PciFpbPdoDestroyNode @ 0x1C006EB00 (PciFpbPdoDestroyNode.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C006F7DC (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C006FE8C (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C00702C0 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     PciFpbDestroyMemoryRangeList @ 0x1C007078C (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbDestroyResourceDescriptor(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(*a1 - 2);
  if ( (unsigned int)result <= 1 )
    return PciFpbDestroyMemoryRangeList(a1 + 2);
  return result;
}
