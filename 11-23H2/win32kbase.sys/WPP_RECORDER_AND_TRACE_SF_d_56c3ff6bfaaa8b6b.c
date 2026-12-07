/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_d
 * Callers:
 *     ?AddDelayZoneToList@DelayZonePalmRejection@@QEAAKPEAXUtagRECT@@01H@Z
 *     ?BuildValueDeviceUsages@@YAHKPEAPEAUtagINPUT_INJECTION_VALUE@@PEAK@Z
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?CreateCoreMsgPort@InputExtensibilityCallout@@AEAAJXZ
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 *     ?CreateIocpHandleForUserMode@IOCPDispatcher@@QEAAPEAXXZ
 *     ?DbgDumpNode@@YAXKPEAUtagRIMPOINTERINFONODE@@@Z
 *     ?ForceMouseOwner@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@K@Z
 *     ?Get@CContentRects@@AEAA_NIPEAUtagRECT@@PEAI@Z
 *     ?GetTransform@CDesktopInputSink@@SA_NPEAUtagINPUT_TRANSFORM@@@Z
 *     ?ivSendForegroundUpdate@IVForegroundSync@@YAXPEAUHWND__@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@@Z
 *     ?OnDirectStartDeviceClassNotification@CBaseInput@@AEAAJXZ
 *     ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@K@Z
 *     ?ProcessEnterLeave@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?RemoveDelayZoneFromListInternal@DelayZonePalmRejection@@AEAA_NPEAPEAUCPalmRejectZoneInfo@@@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?rimOnCheckPointerDeviceMonitors@@YAXPEAXPEAUtagMONITOR@@@Z
 *     ?Set@CContentRects@@AEAA_NIPEBUtagRECT@@@Z
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?StopAndEndInertia@CTouchProcessor@@QEAAHIPEAX@Z
 *     ?VerifyDWMApiSetImplementation@@YAJXZ
 *     NtRIMAddInputObserver
 *     NtRIMUpdateInputObserverRegistration
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserReportInertia
 *     NtUserSetProcessLaunchForegroundPolicy
 *     RIMAbArbitratePointerDeviceFrame
 *     rimAbSuppressLowerRankActivityForFrame
 *     RIMActivatePointerDeviceDeadzone
 *     RIMAddInjectionDeviceOfType
 *     RIMAddInputOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMAddSimulatedPointerDeviceData
 *     RIMAllocateHidConfigDesc
 *     RIMAreSiblingDevices
 *     rimBlockingDeviceIoControlFile
 *     rimConfidenceBitPolicyUpdateStateAndApply
 *     RIMConfigureDeviceFeedback
 *     RIMCreatePointerDeviceDeadzone
 *     RIMDestroyPointerDeviceDeadzone
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceClassNotifyUsingAsyncPnpWorkNotification
 *     RIMDeviceIoControl
 *     RIMDeviceNotifyAsyncWorkItem
 *     RIMDeviceNotifyUsingAsyncPnpWorkNotification
 *     rimDigitizerActiveBitPolicyUpdateStateAndApply
 *     RIMDirectPnpRemoveDevicesOfType
 *     RIMDirectStartDeviceClassNotifications
 *     RIMDirectStartStopDeviceRead
 *     RIMDirectStopDeviceClassNotifications
 *     rimDoRimDevChange
 *     RIMEnableMonitorMappingForDevice
 *     rimExtractScantime
 *     RIMFreeInputBuffer
 *     RIMGetDeviceParent
 *     RIMGetDevicePreparsedData
 *     RIMGetDeviceProperties
 *     RIMGetDownContactCount
 *     RIMGetMaxCountFeatureDetails
 *     RIMGetMouseDeviceHardwareId
 *     RIMGetPanelId
 *     RIMGetPhysicalDeviceRect
 *     RIMGetProductString
 *     RIMGetSourceProcessId
 *     RIMHandleTTMDeviceArrival
 *     RIMHandleTTMDeviceInput
 *     RIMHandleTTMDeviceRemoval
 *     RIMHidGetPreparsedData
 *     RIMIDE_InjectGenericHidInput
 *     RIMIDECreateDeviceInstancePath
 *     RIMIDEFillContactUsageValues
 *     RIMIDEInjectHIDReportFromPointerInfo
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 *     RIMIDEInjectMouseFromMouseInputStruct
 *     RIMInjectInput
 *     RIMIsPrimaryPointerDeviceDown
 *     rimNullXYPolicyUpdateStateAndApply
 *     rimObsAddInputObserver
 *     rimObsCheckForObservationPermissions
 *     rimObsDeliverInputToObserver
 *     rimObsPopInputMessage
 *     rimObsPushInputMessage
 *     rimObsStartStopDeviceRead
 *     rimObsUpdateInputObserverRegistration
 *     RIMOnAsyncPnpWorkNotification
 *     RIMOnPnpNotification
 *     RIMOnTimerNotification
 *     rimPointerTransitionsPolicyUpdateStateAndApply
 *     rimProcessDeviceBufferAndStartRead
 *     rimProcessPointerDeviceContact
 *     RIMQueueAndSignalAsyncPnpWorkItem
 *     RIMQueueDeviceClassNotifyAsyncWorkItem
 *     RIMQueueDeviceNotifyAsyncWorkItem
 *     RIMReadInput
 *     RIMRefreshDeviceAttributes
 *     RIMRegisterForInputWithCallbacks
 *     RIMReleasePointerDeviceInfo
 *     RIMRemoveInjectionDevice
 *     RIMRemoveInputOfType
 *     RIMResetPointerDevices
 *     RIMSendLatencyMgtDeviceRequest
 *     RIMStartPointerDeviceFrame
 *     RIMUnregisterCurrentProcessForInput
 *     RIMUnregisterForInput
 *     RIMUpdatePointerDeviceDeadzoneOrigin
 *     RIMVirtDeviceClassNotifyAsyncWorkItem
 *     RIMVirtDeviceClassNotifyUsingAsyncPnpWorkNotification
 *     RIMVirtQueueDeviceClassNotifyAsyncWorkItem
 *     RIMVirtQueueRimDevChangeAsyncWorkItem
 *     RIMVirtQueueRootPnpEndSyncAsyncWorkItem
 *     traceFrame
 *     UserKSTWait
 *     Win32kBaseDriverEntry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_d(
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
    result = pfnWppTraceMessage(a1, 43LL, MessageGuid, MessageNumber, va, 4LL, 0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, va, 4LL, 0LL);
  }
  return result;
}
