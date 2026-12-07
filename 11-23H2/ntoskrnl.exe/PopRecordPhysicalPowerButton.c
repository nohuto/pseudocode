/*
 * XREFs of PopRecordPhysicalPowerButton
 * Callers:
 *     PopPowerButtonWorkCallback
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

void __fastcall PopRecordPhysicalPowerButton(char a1)
{
  __int64 v2; // r8
  __int128 v3; // xmm0

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  v2 = 1LL << ((dword_140C3A078 + dword_140C3A07C) & 0x3F);
  if ( a1 )
  {
    v3 = xmmword_140C3A0A0;
    *(_QWORD *)&PopBsdPhysicalPowerButtonInfo = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    ++DWORD2(PopBsdPhysicalPowerButtonInfo);
    qword_140C3A080 |= v2;
    WORD6(PopBsdPhysicalPowerButtonInfo) = SharedUserData.BootId;
    BYTE14(PopBsdPhysicalPowerButtonInfo) = PopBsdLastPowerWatchdogStage;
    qword_140C3A088 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    ++dword_140C3A078;
    LOBYTE(xmmword_140C6AEF0) = PopBsdCurrentCsPhase;
    DWORD1(xmmword_140C6AEF0) = PopBsdTransitionLatestCheckpointId;
    *((_QWORD *)&xmmword_140C6AEF0 + 1) = __PAIR64__(
                                            PopBsdTransitionLatestCheckpointSeqNumber,
                                            PopBsdTransitionLatestCheckpointType);
    HIBYTE(PopBsdPhysicalPowerButtonInfo) = HIBYTE(PopBsdPhysicalPowerButtonInfo) & 0xFC | PopBsdPowerWatchdogArmed & 1 | (2 * (PopBsdShutdownInProgress & 1));
  }
  else
  {
    v3 = 0LL;
    *(_QWORD *)&xmmword_140C6AEE0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    ++DWORD2(xmmword_140C6AEE0);
    qword_140C3A080 &= ~v2;
    ++dword_140C3A07C;
    WORD6(xmmword_140C6AEE0) = SharedUserData.BootId;
    qword_140C3A090 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  xmmword_140C6AED0 = v3;
  if ( dword_140C3A078 < (unsigned int)dword_140C3A07C || (unsigned int)(dword_140C3A078 - dword_140C3A07C) > 1 )
  {
    byte_140C3A0C8 = 1;
  }
  PopBsdHandleRequest(4);
  PopReleaseRwLock(&PopBsdUpdateLock);
}
