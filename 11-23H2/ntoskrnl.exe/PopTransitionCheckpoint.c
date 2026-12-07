/*
 * XREFs of PopTransitionCheckpoint
 * Callers:
 *     PopGracefulShutdown
 *     PopPowerInformationInternal
 *     PopSwitchUpdateUserShutdownScenarioState
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAllocatePool2
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PsGetCurrentServerSilo
 *     PsIsHostSilo
 */

void __fastcall PopTransitionCheckpoint(int a1, int a2)
{
  _EJOB *CurrentServerSilo; // rax
  _QWORD *Pool2; // rax
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( PsIsHostSilo(CurrentServerSilo) )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopTransitionCheckpointLock);
    if ( PopTransitionCheckpoints != &PopTransitionCheckpoints || a1 == 1 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'PCKP');
      v6 = Pool2;
      if ( Pool2 )
      {
        *((_DWORD *)Pool2 + 4) = PopTransitionCheckpointsSequenceNumber;
        *((_DWORD *)Pool2 + 5) = a1;
        *((_DWORD *)Pool2 + 6) = a2;
        Pool2[4] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v7 = (_QWORD *)qword_140C3F6C8;
        if ( *(PVOID **)qword_140C3F6C8 != &PopTransitionCheckpoints )
        {
          __fastfail(3u);
        }
        *v6 = &PopTransitionCheckpoints;
        v6[1] = v7;
        *v7 = v6;
        qword_140C3F6C8 = (__int64)v6;
      }
      PopBsdTransitionLatestCheckpointSeqNumber = PopTransitionCheckpointsSequenceNumber++;
      PopBsdTransitionLatestCheckpointId = a1;
      PopBsdTransitionLatestCheckpointType = a2;
    }
    PopReleaseRwLock(&PopTransitionCheckpointLock);
  }
}
