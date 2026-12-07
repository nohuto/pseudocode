/*
 * XREFs of EtwpPrepareDirtyBuffer
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpFlushActiveBuffers
 *     EtwpSwitchBuffer
 * Callees:
 *     EtwpCompressionDpc
 *     EtwpEnqueueAvailableBuffer
 *     EtwpGetLoggerTimeStamp
 *     EtwpReenableCompression
 *     KiInsertQueueDpc
 *     ObGetCurrentIrql
 */

void __fastcall EtwpPrepareDirtyBuffer(__int64 a1, LARGE_INTEGER *a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 12);
  if ( (v2 & 0x400) != 0 )
  {
    if ( (v2 & 0x4000000) != 0 )
    {
      EtwpEnqueueAvailableBuffer(a1, (unsigned int *)a2, 4u);
      if ( !*(_DWORD *)(a1 + 1168) && *(_QWORD *)(a1 + 1288) >= 2LL * *(_QWORD *)(a1 + 1296) )
      {
        EtwpReenableCompression(a1);
      }
      if ( *(_DWORD *)(a1 + 1168) && !_InterlockedExchange((volatile __int32 *)(a1 + 1136), 2) )
      {
        if ( ObGetCurrentIrql() > 2u )
        {
          KiInsertQueueDpc(a1 + 1216, 0LL, 0LL, 0LL, 0);
        }
        else
        {
          EtwpCompressionDpc(0LL, (unsigned int *)a1, 0LL, 0LL);
        }
      }
    }
    else
    {
      EtwpEnqueueAvailableBuffer(a1, (unsigned int *)a2, 0);
    }
  }
  else
  {
    a2[5].HighPart = 3;
    a2[2] = EtwpGetLoggerTimeStamp(a1);
  }
}
