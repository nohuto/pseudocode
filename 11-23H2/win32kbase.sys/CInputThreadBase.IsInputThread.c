/*
 * XREFs of ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 * Callers:
 *     ?AddInputToList@BufferedMouseInputList@CMouseProcessor@@QEAA_NAEBVCMouseEvent@2@AEAVCInputDest@@AEBUInputDeliveryContext@2@PEA_K@Z
 *     ?CallUserModeLockFree@InputExtensibilityCallout@@QEAAXPEAU_CLIENT_DEVICE_NOTIFICATION@@@Z
 *     ?ComputeUIPIForMouseEvent@CMouseProcessor@@AEAAXPEAURawMouseEvent@1@@Z
 *     ?ConfigureVirtualTouchpad@VirtualTouchpadProcessor@@QEAAJPEAUVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@@Z
 *     ?CreateIocpHandleForUserMode@IOCPDispatcher@@QEAAPEAXXZ
 *     ?Disable@MouseInterceptState@CMouseProcessor@@QEAA_NW4DisableReason@12@@Z
 *     ?Enable@MouseInterceptState@CMouseProcessor@@QEAA_NW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?GetCursorUpdateHandle@CMouseSensor@@QEBAPEAXXZ
 *     ?HandleInputThreadStateChange@CBaseInput@@QEAAXW4InputThreadState@@@Z
 *     ?MasterInputThreadDeactivated@CMouseProcessor@@UEAAXXZ
 *     ?OnInputThreadStateChanged@InputExtensibilityCallout@@QEBAXW4InputThreadState@@@Z
 *     ?PostInitialize@CHidInput@@EEAAJXZ
 *     ?PreUninitialize@CHidInput@@EEAAXXZ
 *     ?ProcessInput@VirtualTouchpadProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 *     ?ResolveIdToMessage@BufferedMouseInputList@CMouseProcessor@@QEAAPEAUMouseInputMessage@2@_K@Z
 *     ?SetUMInputObservationState@CBaseProcessor@@QEAAXW4_MIT_INPUT_OBSERVATION_STATE@@@Z
 *     ?UnreferenceFrameAndMessageData@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     CanHitTestInDwm
 *     GetCursorUpdateHandle
 *     InvokeMouseCursorPositionCallout
 *     IsKSTThread
 *     NtKSTInitialize
 *     NtKSTWait
 *     NtMITAccessibilityTimerNotification
 *     NtMITActivateInputProcessing
 *     NtMITConfigureVirtualTouchpad
 *     NtMITDeactivateInputProcessing
 *     NtMITDisableMouseIntercept
 *     NtMITDispatchCompletion
 *     NtMITEnableMouseIntercept
 *     NtMITPostMouseInputMessage
 *     NtMITPostThreadEventMessage
 *     NtMITPostWindowEventMessage
 *     NtMITSetInputCallbacks
 *     NtMITSetInputObservationState
 *     NtMITSetKeyboardInputRoutingPolicy
 *     NtMITSetKeyboardOverriderState
 *     NtMITSynthesizeKeyboardInput
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtMITUpdateInputGlobals
 *     NtRIMSetDeadzoneRotation
 *     PostMouseInputMessage
 *     SetKeyboardInputRoutingPolicy
 *     SetUMInputObservationState
 *     xxxDestroyThreadInfo
 * Callees:
 *     <none>
 */

bool __fastcall CInputThreadBase::IsInputThread(CInputThreadBase *this)
{
  CInputThreadBase *v1; // rdi
  unsigned __int64 *v2; // rbx

  v1 = this;
  v2 = (unsigned __int64 *)((char *)this + 8);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  LOBYTE(v1) = (unsigned int)PsGetCurrentThreadId() == *((_DWORD *)v1 + 12);
  ExReleasePushLockSharedEx(v2, 0);
  KeLeaveCriticalRegion();
  return (char)v1;
}
