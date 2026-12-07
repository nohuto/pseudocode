/*
 * XREFs of _anonymous_namespace_::GetMouseProcessor
 * Callers:
 *     ?InputCoreProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     CancelCapturedMipOverride
 *     CaptureLogicalCursorPosToQMouseMove
 *     CheckIntegrityAccessToCapture
 *     ClearLogicalCursorPos
 *     ExecuteMarshaledInterceptRequest
 *     ForceCapture
 *     ForceResetMouseButtonsDownState
 *     GenerateMouseMove
 *     HandleInputDestDestruction
 *     HasCapture
 *     InitiateWaitForInjectionCompletion
 *     IsCapturedBySystem
 *     IsCapturedByThread
 *     IsMouseButtonDown
 *     IsMouseInterceptEnabled
 *     MouseButtonAction
 *     MouseMove
 *     NotifySetPointerGraphicDevice
 *     NtMITDisableMouseIntercept
 *     NtMITEnableMouseIntercept
 *     NtMITSynthesizeMouseInput
 *     NtUserGetPointerDeviceOrientation
 *     PostMouseInputMessage
 *     PostPendingMouseMove
 *     ProcessMouseEvent
 *     ReleaseMouseButton
 *     SetContentOrientation
 *     SetUMInputObservationState
 *     SynthesizeMouseInput
 *     SynthesizePTPMouseInput
 *     UpdateGlobalCursorOwner
 *     UpdateSavedPoint
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall anonymous_namespace_::GetMouseProcessor(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(SGDGetUserSessionState(a1) + 3304);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  }
  else
  {
    return 0LL;
  }
}
