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

void __fastcall KiAbThreadRemoveBoostsSlow(ULONG_PTR BugCheckParameter1, __int64 a2, int a3)
{
  if ( a3 )
  {
    if ( (a3 & 0x40000000) != 0 )
    {
      KiAbThreadUnboostIoPriority(BugCheckParameter1, 0LL);
    }
    if ( a3 < 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter1 + 864));
      PsBoostThreadIoQoS(BugCheckParameter1, 1);
    }
    if ( (a3 & 0x3FFFFFFF) != 0 )
    {
      KiAbThreadUnboostCpuPriority(BugCheckParameter1, a3 & 0x3FFFFFFF);
    }
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
    {
      EtwTraceAutoBoostClearFloor(BugCheckParameter1, a2, a3);
    }
  }
}
