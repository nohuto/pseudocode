/*
 * XREFs of RaidResumeAdapterQueue
 * Callers:
 *     RaidAdapterCancelPauseTimer
 *     RaidAdapterDeferredRoutine
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidAdapterSetPauseTimer
 *     RaidCompletionDpcRoutine
 *     RaidPauseTimerDpcRoutine
 *     StorPortAdapterActiveCondition
 *     StorPortCompleteRequest
 *     StorPortPause
 * Callees:
 *     DbgLogRequest
 *     StorResumeIoGateway
 */

__int64 __fastcall RaidResumeAdapterQueue(__int64 a1, char a2)
{
  int v3; // eax
  unsigned int v4; // edi
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v3 = StorResumeIoGateway(a1, a2);
  v4 = v3;
  if ( (qword_1C0093468 & 0x200) != 0 )
  {
    DbgLogRequest(a1, 7, retaddr, v3, a1, *(unsigned int *)(a1 + 56), 0LL);
  }
  return v4;
}
