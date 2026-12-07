/*
 * XREFs of RaidPnPAsyncStartComplete
 * Callers:
 *     <none>
 * Callees:
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaidPnPAsyncStartComplete(__int64 a1, _IRP *a2, PIO_WORKITEM *a3)
{
  signed int Status; // r8d

  Status = a2->IoStatus.Status;
  if ( Status < 0 )
  {
    RaidCompleteRequestEx(a2, 0, Status);
  }
  else
  {
    IoQueueWorkItem(*a3, RaidPnPAsyncStartCompleteWorker, HyperCriticalWorkQueue, a3);
  }
  return 3221225494LL;
}
