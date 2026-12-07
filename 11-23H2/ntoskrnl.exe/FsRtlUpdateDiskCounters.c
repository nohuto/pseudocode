/*
 * XREFs of FsRtlUpdateDiskCounters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void FsRtlUpdateDiskCounters(ULONG64 BytesRead, ULONG64 BytesWritten)
{
  struct _KPRCB *CurrentPrcb; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  if ( BytesRead )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)&CurrentPrcb->FsCounters, BytesRead);
  }
  if ( BytesWritten )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)&CurrentPrcb->FsCounters.FsBytesWritten, BytesWritten);
  }
}
