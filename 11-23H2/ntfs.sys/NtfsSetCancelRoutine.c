/*
 * XREFs of NtfsSetCancelRoutine
 * Callers:
 *     NtfsAddToWorkqueInternal
 *     NtfsDeleteUsnJournal
 *     NtfsFspDispatch
 *     NtfsHoldIrpForNewLength
 *     NtfsPostRepairRequest
 *     NtfsProcessRepairQueue
 *     NtOfsWaitForNewLength
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetCancelRoutine(PIRP a1, __int64 a2, __int64 a3, int a4)
{
  char result; // al
  KIRQL Irql; // [rsp+30h] [rbp+8h] BYREF

  Irql = 0;
  IoAcquireCancelSpinLock(&Irql);
  if ( a1->Cancel )
  {
    IoReleaseCancelSpinLock(Irql);
    return 0;
  }
  else
  {
    a1->IoStatus.Information = a3;
    _InterlockedExchange64((volatile __int64 *)&a1->CancelRoutine, a2);
    IoReleaseCancelSpinLock(Irql);
    result = 1;
    if ( a4 )
    {
      a1->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    }
  }
  return result;
}
