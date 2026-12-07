/*
 * XREFs of NdisSetTimer
 * Callers:
 *     ?ndisMStartInitMode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetMediaDisconnectTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     NdisMSetTimer
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisSetTimer(PNDIS_TIMER Timer, UINT MillisecondsToDelay)
{
  void (__fastcall *DeferredRoutine)(_KDPC *, void *, void *, void *); // rax

  DeferredRoutine = Timer->Dpc.DeferredRoutine;
  if ( (char *)DeferredRoutine == (char *)ndisMTimerDpc || DeferredRoutine == ndisMTimerDpcX )
  {
    NdisMSetTimer((__int64)Timer, *(__int64 *)&MillisecondsToDelay);
  }
  else
  {
    KeSetTimer(&Timer->Timer, (LARGE_INTEGER)(-10000LL * (int)MillisecondsToDelay), &Timer->Dpc);
  }
}
