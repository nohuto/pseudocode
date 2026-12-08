/*
 * XREFs of KiAbThreadRemoveBoostsSlow
 * Callers:
 *     CcPinFileData
 *     ExpSetTimerObject
 *     ExReleaseAutoExpandPushLockExclusive
 *     FsRtlCheckOplockEx2
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiAbCrossThreadRelease
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiAbThreadRemoveBoosts
 *     MiDecommitHardwareEnclavePages
 *     MiSetPagesModified
 *     MiZeroPage
 *     NtCancelTimer
 * Callees:
 *     EtwTraceAutoBoostClearFloor
 *     KiAbThreadUnboostCpuPriority
 *     KiAbThreadUnboostIoPriority
 *     PsBoostThreadIoQoS
 */

void __fastcall KiAbThreadRemoveBoostsSlow(struct _KTHREAD *BugCheckParameter1, __int64 a2, int a3)
{
  if ( a3 )
  {
    if ( (a3 & 0x40000000) != 0 )
    {
      KiAbThreadUnboostIoPriority((__int64)BugCheckParameter1, 0LL);
    }
    if ( a3 < 0 )
    {
      _InterlockedDecrement(&BugCheckParameter1->AbCompletedIoQoSBoostCount);
      PsBoostThreadIoQoS((__int64)BugCheckParameter1, 1);
    }
    if ( (a3 & 0x3FFFFFFF) != 0 )
    {
      KiAbThreadUnboostCpuPriority((ULONG_PTR)BugCheckParameter1, a3 & 0x3FFFFFFF);
    }
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
    {
      EtwTraceAutoBoostClearFloor((__int64)BugCheckParameter1, a2, a3);
    }
  }
}
