/*
 * XREFs of HalpDmaProcessMapRegisterQueueV3
 * Callers:
 *     HalpGrowMapBufferWorker
 *     IoFreeMapRegistersV3
 * Callees:
 *     HalpAllocateDmaResourcesInternal
 *     HalpDmaDequeueAdapter
 */

char __fastcall HalpDmaProcessMapRegisterQueueV3(__int64 a1, char a2)
{
  __int64 *v4; // rax
  __int64 v5; // r9

  do
  {
    v4 = HalpDmaDequeueAdapter(a1, a2);
    if ( !v4 )
    {
      break;
    }
    LOBYTE(v4) = HalpAllocateDmaResourcesInternal((__int64)v4, 1, 0LL, v5);
  }
  while ( (_BYTE)v4 );
  return (char)v4;
}
