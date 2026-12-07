/*
 * XREFs of EtwpBuffersFlushRequired
 * Callers:
 *     EtwInitialize
 *     EtwpSwitchBuffer
 * Callees:
 *     EtwpQueryUsedProcessorCount
 */

bool __fastcall EtwpBuffersFlushRequired(_DWORD *a1)
{
  return !a1[53] || (int)(a1[58] - EtwpQueryUsedProcessorCount((__int64)a1) - a1[57]) >= a1[53];
}
