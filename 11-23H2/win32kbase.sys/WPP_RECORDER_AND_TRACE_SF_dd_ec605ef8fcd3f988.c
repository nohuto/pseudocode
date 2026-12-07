/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dd
 * Callers:
 *     ?AddDelayZoneToList@DelayZonePalmRejection@@QEAAKPEAXUtagRECT@@01H@Z
 *     ?AddEdgeZoneToList@DelayZonePalmRejection@@QEAAKPEAXKUtagRECT@@@Z
 *     ?BuildValueDeviceUsages@@YAHKPEAPEAUtagINPUT_INJECTION_VALUE@@PEAK@Z
 *     ?ComposeDeadKeys@@YAHPEAUtagKL@@PEAUDEADKEY@@GPEAGHIH@Z
 *     ?DispatchBufferedInputFrames@DelayZonePalmRejection@@QEAAXXZ
 *     ?Get@CContentRects@@AEAA_NIPEAUtagRECT@@PEAI@Z
 *     ?GetFromPointerType@@YA?AW4CompositionInputType@@K@Z
 *     ?IsDeviceOnRegistryList@@YAHU_UNICODE_STRING@@0H@Z
 *     ?ivReceiveForegroundUpdate@IVForegroundSync@@YAXPEBU_IVForegroundPacket@@@Z
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 *     NtUserInjectGenericHidInput
 *     NtUserInjectPointerInput
 *     NtUserReportInertia
 *     NtUserSetProcessLaunchForegroundPolicy
 *     NtUserSetSystemContentRects
 *     rimAbCreateGlobalPenDeadzone
 *     rimAbShouldButtonContactBeSuppressed
 *     rimDoProcessAnyPointerDeviceInput
 *     rimExtractParallelFrameInfoAndAbandonIncompleteFrame
 *     rimFindOrCreateActiveContact
 *     RIMIDECreatePointerDeviceInfo
 *     RIMIDEFillContactUsageValues
 *     RIMIDEGetTimeStampDelta
 *     RIMIDEInjectDeviceInput
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 *     RIMIDEValidateMouseInputStruct
 *     rimObsDeliverInputToObserver
 *     rimObsPopInputMessage
 *     rimStorePointersInHoldingFrame
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_dd(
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
  __int64 v11; // [rsp+A0h] [rbp+48h] BYREF
  va_list va; // [rsp+A0h] [rbp+48h]
  va_list va1; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v11 = va_arg(va1, _QWORD);
  if ( a2 )
  {
    result = pfnWppTraceMessage(a1, 43LL, MessageGuid, MessageNumber, (__int64 *)va, 4LL, va1, 4LL, 0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, va, 4LL, va1, 4LL, 0LL);
  }
  return result;
}
