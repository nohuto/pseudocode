/*
 * XREFs of McTemplateK0_EtwWriteTransfer
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxWaitForVideoPortCalloutReady@@YAXEEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DestroyProcessInfo
 *     EtwTraceArmDitMouseFlush
 *     EtwTraceBeginPointerSetTargetWindows
 *     EtwTraceChangeDisplayModeBroadcast
 *     EtwTraceContactVisualizationDown
 *     EtwTraceContactVisualizationUp
 *     EtwTraceCopyPointerInputFrameStart
 *     EtwTraceCopyPointerInputFrameStop
 *     EtwTraceDitDisEngaged
 *     EtwTraceDitEngaged
 *     EtwTraceDitMmcssWorkStart
 *     EtwTraceDitMmcssWorkStop
 *     EtwTraceDitShutdown
 *     EtwTraceDitTerminated
 *     EtwTraceDitWaitForRitDisEngagement
 *     EtwTraceEdgyDetectionStart
 *     EtwTraceEndPointerSetTargetWindows
 *     EtwTraceFlipManagerBindingStop
 *     EtwTraceForegroundWindowFullScreenStart
 *     EtwTraceForegroundWindowFullScreenStop
 *     EtwTraceLatencyModeSwitchStart
 *     EtwTraceLatencyModeSwitchStop
 *     EtwTraceLegacyTouchPadDetected
 *     EtwTraceLegacyTouchPadDetectionStart
 *     EtwTraceLegacyTouchPadDetectionStop
 *     EtwTraceMouseInputApc
 *     EtwTraceMouseInputCoalesced
 *     EtwTracePointerDeviceArrivalStart
 *     EtwTracePointerDeviceArrivalStop
 *     EtwTracePointerDeviceContactTimerStart
 *     EtwTracePointerDeviceContactTimerStop
 *     EtwTracePointerDeviceInRangeMessageStart
 *     EtwTracePointerDeviceInRangeMessageStop
 *     EtwTracePointerDeviceOutOfRangeMessageStart
 *     EtwTracePointerDeviceOutOfRangeMessageStop
 *     EtwTracePointerDeviceReadStart
 *     EtwTracePointerDeviceReadStop
 *     EtwTracePseudoDevCreationStart
 *     EtwTracePseudoDevCreationStop
 *     EtwTracePTPElasticDragModeStart
 *     EtwTracePTPElasticDragModeStop
 *     EtwTracePTPReadThresholdsStart
 *     EtwTracePTPReadThresholdsStop
 *     EtwTraceRitDisEngaged
 *     EtwTraceRitReEngaged
 *     EtwTraceStartProcessQueuedMouseEvents
 *     EtwTraceStopProcessQueuedMouseEvents
 *     EtwTraceTHQAStart
 *     EtwTraceTHQAStop
 *     EtwTraceTouchInjectionStart
 *     EtwTraceTouchInjectionStop
 *     EtwTraceTouchPadEnabledStatusChangeStart
 *     EtwTraceTouchPadEnabledStatusChangeStop
 *     EtwTraceTouchpadEndInertiaQueued
 *     EtwTraceTouchpadGestureDetected
 *     EtwTraceTouchPadHIDProcessingStart
 *     EtwTraceTouchPadHIDProcessingStop
 *     EtwTraceTouchpadInertiaContact
 *     EtwTraceTouchpadStopInertiaQueued
 *     EtwTraceTouchPadWhiteListDeviceDetected
 *     EtwTraceTouchPadWMPointerProcessingStart
 *     EtwTraceTouchPadWMPointerProcessingStop
 *     EtwTraceTouchTargetingPointerTargetStart
 *     EtwTraceTouchTargetingPointerTargetStop
 *     EtwTraceTouchTargetingSpeedHitTestStart
 *     EtwTraceTouchTargetingSpeedHitTestStop
 *     EtwTraceTouchTargetingWindowHitTestStart
 *     EtwTraceTouchTargetingWindowHitTestStop
 *     RIMIDECreatePseudoHIDDevice
 *     xxxCreateThreadInfo
 *     xxxDestroyThreadInfo
 *     xxxInitProcessInfo
 *     xxxResetDisplayDevice
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 1u, &v4);
}
