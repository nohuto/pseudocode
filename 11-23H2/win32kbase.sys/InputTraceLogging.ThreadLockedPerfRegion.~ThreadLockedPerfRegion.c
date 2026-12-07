/*
 * XREFs of ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?HandleSensorDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?HandleThreadDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?OnAsyncPnpWorkNotification@CBaseInput@@AEAAJXZ
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnDirectStartDeviceClassNotification@CBaseInput@@AEAAJXZ
 *     ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 *     ?OnFlushDelayZonePalmRejectInputTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnMouseCursorUpdateNotification@CMouseSensor@@EEAAJXZ
 *     ?OnPnpNotification@CBaseInput@@AEAAJXZ
 *     ?OnPTPInertiaHandleEvent@CHidInput@@EEAAJXZ
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPMarshalNotification@CHidInput@@EEAAJXZ
 *     ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnRawMouseThrottlingTimer@CMouseSensor@@EEAAJXZ
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 *     ?OnRemoteCloseNotification@CBaseInput@@AEAAJXZ
 *     ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 *     ?OnTimerNotification@CBaseInput@@AEAAJXZ
 *     ?OnTouchSynthesizeNotification@CHidInput@@EEAAJXZ
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAA?AUtagPOINT@@PEAVMouseInputDataEx@1@U2@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 *     ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 *     ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     _lambda_0f9e2a8fc479216b45af02f10e3c5bbd_::_lambda_invoker_cdecl_
 *     ApiSetClientCallDitThread
 *     InvokeMouseCursorPositionCallout
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtUserDownlevelTouchpad
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     rimDoProcessAnyPointerDeviceInput
 *     rimInputApc
 *     UserKSTWait
 * Callees:
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(__int64 **this)
{
  __int64 *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    if ( qword_1C028D460 )
    {
      qword_1C028D460(v2 + 6);
    }
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(this);
  }
}
