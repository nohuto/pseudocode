/*
 * XREFs of PciFpbDestroyResourceDescriptor @ 0x1C0073020
 * Callers:
 *     PciFpbPdoDestroyNode @ 0x1C0072568 (PciFpbPdoDestroyNode.c)
 *     PciFpbArbiterDestroy @ 0x1C0072C64 (PciFpbArbiterDestroy.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C00733F8 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C0073AB0 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C0073EF8 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     PciFpbDestroyMemoryRangeList @ 0x1C00743C8 (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbDestroyResourceDescriptor(_DWORD *a1)
{
  __int64 result; // rax

  if ( *a1 == 2 || *a1 == 3 )
    return PciFpbDestroyMemoryRangeList(a1 + 2);
  return result;
}
