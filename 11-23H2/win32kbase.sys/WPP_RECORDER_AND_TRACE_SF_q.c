/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_q
 * Callers:
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?dumpLeaks@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     ?GatherDeviceInfoSummaryInformation@CBaseInput@@AEAAXPEAUDEVICEINFO@@PEAK1PEAH11@Z
 *     ?GetPointerInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAUtagPOINTER_INFO@@@Z
 *     ?ivSendForegroundUpdate@IVForegroundSync@@YAXPEAUHWND__@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@@Z
 *     ?OnDeviceRemoval@DelayZonePalmRejection@@QEAAXPEAX@Z
 *     ?ReferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?RemoveEdgeZonesForDevice@DelayZonePalmRejection@@QEAA_NPEAX@Z
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Reset@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMOnTTMDeviceClose@@YAX_K@Z
 *     ?SatisfyNonPointerInputSinkInfoRequest@CSpatialProcessor@@KAXAEBU_InputHitTestResult@@@Z
 *     ?Set@CDesktopInputSink@@AEAA_NPEAXAEBU_LUID@@@Z
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     _lambda_e01a74845eb5856ba032dc9cd6fa71ed_::operator()
 *     EtwTraceUIPISystemError
 *     InitCreateUserCrit
 *     NtUserReportInertia
 *     RawInputManagerObjectDelete
 *     RIMAddToActiveDevices
 *     RIMAllocateHidDesc
 *     RIMCreateHidDesc
 *     RIMDeliverDeviceResetRequest
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     rimDeviceResetApc
 *     RIMDoAsyncPnpWorkItem
 *     RIMFindSiblingMouseDeviceWorker
 *     RIMFindSiblingPointerDeviceForMouseWorker
 *     RIMGetMaxCountFeatureDetails
 *     RIMGetPointerInputType
 *     rimHandleAnyPnpRemovePendingDevices
 *     RIMHidGetCaps
 *     RIMHidGetPreparsedData
 *     RIMIDECreateHIDDesc
 *     RIMIDERemoveInjectionDevice
 *     RIMMarkSiblingMouseDevice
 *     rimObsDeliverInputToObserver
 *     rimObsObserveNextInput
 *     rimObsPopInputMessage
 *     rimObsPushInputMessage
 *     rimObsUpdateInputObserverRegistration
 *     RIMOnAsyncPnpWorkNotification
 *     RIMOnPnpNotification
 *     rimOnPnpRemoveCompleteInUserCrit
 *     RIMReadInput
 *     RIMRegisterForInputWithCallbacks
 *     RIMRemoveFromActiveDevices
 *     rimResetPnpRemovePendingStateBits
 *     RIMSignalAllPriorPnpWorkToCompleteWaiters
 *     RIMTransferInjectionDeviceDataFifoToDataBuffer
 *     RIMUnregisterForInput
 *     RIMVirtAllocateHidDesc
 *     RIMVirtCreateHidDesc
 *     RIMVirtDeviceClassNotifyAsyncWorkItem
 *     xxxCreateThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_q(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        ...)
{
  NTSTATUS result; // eax
  va_list va; // [rsp+90h] [rbp+48h] BYREF

  va_start(va, MessageGuid);
  if ( a2 )
  {
    result = pfnWppTraceMessage(a1, 43LL, MessageGuid, MessageNumber, va, 8LL, 0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, va, 8LL, 0LL);
  }
  return result;
}
