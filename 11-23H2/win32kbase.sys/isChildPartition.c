/*
 * XREFs of isChildPartition
 * Callers:
 *     ??0CTouchProcessor@@QEAA@XZ
 *     ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?GenerateFrameMessages@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@_N@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?PacketCallback@CIVChannel@@AEAAJPEAU_IVSRContext@@@Z
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessInput@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?QueueFrame@RIM@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?ReadComplete@RIM@TelemetryDebug@InputTraceLogging@@SAX_K@Z
 *     ?SendFrameToUserMode@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?sHeaderCallback@CIVChannel@@CAJPEAU_IVSRContext@@@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@@Z
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     InitializeInputComponents
 *     IsKeyboardIVEnabled
 *     IsMouseIVEnabled
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     IsTouchIVEnabled
 *     NtUserGetInputContainerId
 *     ProcessKeyboardInputWorker
 *     RawInputManagerDeviceObjectCreate
 *     RawInputManagerObjectCreate
 *     RIMChildInputTypeIsVirtualized
 *     rimDoRimDevChange
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMHandlePowerDeviceArrival
 *     RIMIDECreateDeviceInstancePath
 *     RIMOnAsyncPnpWorkNotification
 *     rimQueueCompleteFrame
 *     UnInitializeInputComponents
 * Callees:
 *     isInputVirtualizationEnabled
 */

bool __fastcall isChildPartition(__int64 a1)
{
  bool v1; // al
  char v2; // cl

  v1 = isInputVirtualizationEnabled(a1);
  v2 = 0;
  if ( v1 )
  {
    return gbRootPartition == 0;
  }
  return v2;
}
