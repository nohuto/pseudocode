/*
 * XREFs of EtwTraceKernelEvent
 * Callers:
 *     CcAsyncLazywriteWorker
 *     CcCachemapUninitWorkerThread
 *     CcPerfLogCanWriteFail
 *     CcPerfLogExtraWBThreadAction
 *     CcPerfLogFlushCache
 *     CcPerfLogFlushSection
 *     CcPerfLogLazyWriteScan
 *     CcPerfLogScheduleReadAhead
 *     CcPerfLogVolumeLogHandleInfo
 *     CcPerfLogWorkItemEnqueue
 *     CcPerformReadAhead
 *     CcWorkerThread
 *     CmpLogHiveDestroyEvent
 *     CmpLogHiveInitializeEvent
 *     CmpLogHiveLinkEvent
 *     CmpNotifyChangeKey
 *     EtwpEnumerateAddressSpace
 *     EtwpLogMemInfo
 *     EtwpLogMemInfoWsHelper
 *     EtwpLogSessionWorkingSetInfo
 *     EtwpPmcInterrupt
 *     EtwpSystemTraceWdf
 *     EtwpTraceALPC
 *     EtwpTraceDebugPrint
 *     EtwpTraceFltIo
 *     EtwpTraceImageUnload
 *     EtwpTraceNetwork
 *     EtwpTraceOpticalIo
 *     EtwpTraceOpticalIoInit
 *     EtwpTraceSplitIo
 *     EtwpTraceWdf
 *     EtwTraceAntiStarvationBoost
 *     EtwTraceDebuggerEvent
 *     EtwTraceDequeueWork
 *     EtwTraceDpcEnqueueEvent
 *     EtwTraceEnqueueWork
 *     EtwTraceFreezeThawProcess
 *     EtwTraceIdealProcessor
 *     EtwTraceInswapProcess
 *     EtwTraceIoTimerEvent
 *     EtwTraceJob
 *     EtwTraceJobAssignProcess
 *     EtwTraceJobRemoveProcess
 *     EtwTraceJobSendNotification
 *     EtwTraceJobSetQuery
 *     EtwTraceLongDpcDetectionEvent
 *     EtwTraceLongDpcMitigationEvent
 *     EtwTracePriority
 *     EtwTraceProcessTerminate
 *     EtwTraceRetpolineExit
 *     EtwTraceShouldYieldProcessor
 *     EtwTraceThreadAffinity
 *     EtwTraceThreadFeedbackRead
 *     EtwTraceThreadSetName
 *     EtwTraceThreadWorkItem
 *     EtwTraceWakeCounter
 *     EtwTraceWakeEvent
 *     EtwTraceWorkloadClassUpdate
 *     EtwTraceXSchedulerPriorityKickReceive
 *     EtwTraceXSchedulerPriorityUpdate
 *     HvpMarkDirty
 *     IopPerfCompleteRequest
 *     IopPerfCompletionRoutine
 *     IopPerfLogCallEvent
 *     IopPerfLogCallReturnEvent
 *     KePrepareClockTimerForIdle
 *     KeResumeClockTimerFromIdle
 *     KeSetIntervalProfile
 *     KiCalibrateTimeAdjustment
 *     KiCancelTimer
 *     KiCheckForTimerExpiration
 *     KiEventClockStateChange
 *     KiExecuteAllDpcs
 *     KiHvEnlightenedGuestPriorityKick
 *     KiProcessExpiredTimerList
 *     KiRemoveSystemWorkPriorityKick
 *     KiRetireDpcList
 *     KiSwapThread
 *     KiTimer2Expiration
 *     KiTimerExpiration
 *     KiTimerExpirationDpc
 *     KiTraceCancelTimer2
 *     KiTraceSetTimer
 *     KiTraceSetTimer2
 *     MiCombineInitialInstance
 *     MiCombineWithExisting
 *     MiCopyOnWrite
 *     MiCreateImageFileMap
 *     MiDeletePteRun
 *     MiDeleteSystemPagableVm
 *     MiDemoteCombinedPte
 *     MiFindContiguousPagesEx
 *     MiLogAllocateWsleEvent
 *     MiLogCombinedPteDelete
 *     MiLogKernelStackEvent
 *     MiLogMdlRangeEvent
 *     MiLogNonPagedPoolReleaseEvent
 *     MiLogPerfMemoryEvent
 *     MiLogPerfMemoryRangeEvent
 *     MiLogRemoveWsleEvent
 *     MiLogSectionCreate
 *     MiMakePageAvoidRead
 *     MiReleaseProcessReferenceToSessionDataPage
 *     MiSessionCreate
 *     MmLogQueryCombineStats
 *     PerfInfoLogUnexpectedInterrupt
 *     PerfLogExecutiveResourceInitialize
 *     PerfLogExecutiveResourceRelease
 *     PerfLogExecutiveResourceSetOwnerPointer
 *     PerfLogExecutiveResourceWait
 *     PerfLogImageLoad
 *     PerfLogSpinLockRelease
 *     PoBroadcastSystemState
 *     PopDispatchStateCallout
 *     PopExecutePowerAction
 *     PopInvokeSystemStateHandler
 *     PopLogNotifyDevice
 *     PopPolicyWorkerAction
 *     PopSystemIrpCompletion
 *     PoSetUserPresent
 *     PpmEventCoordinatedIdleTransition
 *     PpmEventEnterPlatformIdleState
 *     PpmEventIdleStateChange
 *     PpmEventLegacyProcessorPerfStateChange
 *     PpmEventThermalCapChange
 *     PpmIdleExecuteTransition
 *     PpmIdleSelectStates
 *     PpmTraceExitLatency
 *     PpmTracePerfIdleRundown
 *     VslpEnterIumSecureMode
 * Callees:
 *     EtwpLogKernelEvent
 */

void __fastcall EtwTraceKernelEvent(__int64 a1, unsigned int a2, unsigned int a3, __int16 a4, int a5)
{
  unsigned __int64 v6; // rsi
  unsigned int v9; // ebx
  bool i; // zf
  __int64 v11; // r10
  __int64 v12; // rcx

  v6 = a3;
  v9 = *(_DWORD *)(EtwpHostSiloState + 4248);
  for ( i = !_BitScanForward((unsigned int *)&v11, v9); !i; i = !_BitScanForward((unsigned int *)&v11, v9) )
  {
    v9 &= v9 - 1;
    v12 = 32LL * (unsigned int)v11 + EtwpHostSiloState + 4284;
    if ( v12 )
    {
      if ( ((unsigned int)v6 & *(_DWORD *)(v12 + 4 * (v6 >> 29)) & 0x1FFFFFFF) != 0 )
      {
        EtwpLogKernelEvent(
          (struct _EVENT_DATA_DESCRIPTOR *)a1,
          EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2 * v11 + 4232),
          a2,
          a4,
          a5);
      }
    }
  }
}
