/*
 * XREFs of PciFpbDestroyResourceDescriptor @ 0x1C0072FD0
 * Callers:
 *     PciFpbPdoDestroyNode @ 0x1C0072518 (PciFpbPdoDestroyNode.c)
 *     PciFpbArbiterDestroy @ 0x1C0072C14 (PciFpbArbiterDestroy.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C00733A8 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C0073A60 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C0073EA8 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     PciFpbDestroyMemoryRangeList @ 0x1C0074378 (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbDestroyResourceDescriptor(_DWORD *a1)
{
  __int64 result; // rax

  if ( *a1 == 2 || *a1 == 3 )
    return PciFpbDestroyMemoryRangeList(a1 + 2);
  return result;
}
