/*
 * XREFs of DbgLogRequest
 * Callers:
 *     RaidAdapterResetBus
 *     RaidCompleteMiniportRequestCallback
 *     RaidLogRequestComplete
 *     RaidPauseAdapterQueue
 *     RaidPauseUnitQueue
 *     RaidResumeAdapterQueue
 *     RaidResumeAndRestartAdapterQueues
 *     RaidResumeAndRestartUnitQueue
 *     RaidResumeUnitQueue
 *     RaidStallDeviceQueue
 *     RaidStartIoPacket
 *     RaidUnitPendingDpcRoutine
 *     RaidUnitSubmitRequest
 *     RaidUnitSubmitResetRequest
 *     RaidUpdateZoneIoReceiveWithStatus
 *     RaidUpdateZoneIoSubmission
 *     RaUnitScsiIrp
 *     RiNormalizeDeviceQueue
 *     StorpMarkDeviceFailed
 *     StorPortBusy
 *     StorPortCompleteRequest
 *     StorPortDeviceBusy
 *     StorPortDeviceReady
 *     StorPortNotification
 *     StorPortPause
 *     StorPortPauseDevice
 *     StorPortReady
 *     StorPortResume
 *     StorPortResumeDevice
 * Callees:
 *     <none>
 */

void __fastcall DbgLogRequest(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v7; // rax
  __int64 v8; // rcx

  if ( a1 && *(_DWORD *)(a1 + 4868) && *(_QWORD *)(a1 + 4872) )
  {
    v7 = a7;
    v8 = *(_QWORD *)(a1 + 4872)
       + 48LL * ((unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 4864)) % *(_DWORD *)(a1 + 4868));
    *(_DWORD *)v8 = a2;
    if ( !a7 )
    {
      v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    *(_QWORD *)(v8 + 40) = v7;
    *(_QWORD *)(v8 + 24) = a5;
    *(_QWORD *)(v8 + 32) = a6;
    *(_QWORD *)(v8 + 8) = a3;
    *(_QWORD *)(v8 + 16) = a4;
  }
}
