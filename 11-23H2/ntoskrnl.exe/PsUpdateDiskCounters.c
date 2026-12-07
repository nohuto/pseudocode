/*
 * XREFs of PsUpdateDiskCounters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PsUpdateDiskCounters(
        PEPROCESS Process,
        ULONG64 BytesRead,
        ULONG64 BytesWritten,
        ULONG ReadOperationCount,
        ULONG WriteOperationCount,
        ULONG FlushOperationCount)
{
  volatile signed __int64 *DeepFreezeStartTime; // r10

  DeepFreezeStartTime = (volatile signed __int64 *)Process[2].DeepFreezeStartTime;
  if ( DeepFreezeStartTime )
  {
    if ( BytesRead )
    {
      _InterlockedExchangeAdd64(DeepFreezeStartTime, BytesRead);
    }
    if ( BytesWritten )
    {
      _InterlockedExchangeAdd64(DeepFreezeStartTime + 1, BytesWritten);
    }
    if ( ReadOperationCount )
    {
      _InterlockedExchangeAdd64(DeepFreezeStartTime + 2, ReadOperationCount);
    }
    if ( WriteOperationCount )
    {
      _InterlockedExchangeAdd64(DeepFreezeStartTime + 3, WriteOperationCount);
    }
    if ( FlushOperationCount )
    {
      _InterlockedExchangeAdd64(DeepFreezeStartTime + 4, FlushOperationCount);
    }
  }
}
