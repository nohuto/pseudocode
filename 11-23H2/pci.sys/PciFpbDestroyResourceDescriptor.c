/*
 * XREFs of PciFpbDestroyResourceDescriptor
 * Callers:
 *     PciFpbArbiterDestroy
 *     PciFpbpClearBusNumberDecodeUpstream
 *     PciFpbPdoDestroyNode
 *     PciFpbpRemoveBusNumbers
 *     PciFpbReleaseBusNumberRange
 * Callees:
 *     PciFpbDestroyMemoryRangeList
 */

_QWORD *__fastcall PciFpbDestroyResourceDescriptor(__int64 a1)
{
  _QWORD *result; // rax

  if ( *(_DWORD *)a1 == 2 || *(_DWORD *)a1 == 3 )
  {
    return PciFpbDestroyMemoryRangeList((_QWORD **)(a1 + 8));
  }
  return result;
}
