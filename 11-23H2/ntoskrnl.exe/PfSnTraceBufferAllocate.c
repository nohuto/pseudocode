/*
 * XREFs of PfSnTraceBufferAllocate
 * Callers:
 *     MiCompleteProtoPteFault
 *     PfSnBeginTrace
 *     PfSnTraceGetLogEntry
 * Callees:
 *     ExAllocatePool2
 *     memset
 */

_DWORD *PfSnTraceBufferAllocate()
{
  _DWORD *result; // rax
  _DWORD *v1; // rbx

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x11000uLL, 'BPcC');
  v1 = result;
  if ( result )
  {
    memset(result, 0, 0x11000uLL);
    result = v1;
    v1[5] = 4350;
  }
  return result;
}
