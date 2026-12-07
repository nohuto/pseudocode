/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qd
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     DeviceCreate
 *     DeviceStart
 *     DeviceStop
 *     PinCreate
 *     PinGoToFullPowerState
 *     PinGoToLowPowerState
 *     PinSetDataFormat
 *     USBCaptureChangePowerState
 *     USBCaptureCreatePin
 *     USBCaptureResetWorker
 *     USBCaptureStartTransfers
 *     USBCaptureStateChangePin
 *     USBHwDataPipeReset
 *     USBHwSelectStreamingAudioInterface
 *     USBHwSelectStreamingAudioInterfaceSideband
 *     USBType1ChangePowerState
 *     USBType1RenderCreatePin
 *     USBType1StateChangePin
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_qd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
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
    result = ((__int64 (__fastcall *)(__int64, __int64, GUID *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               MessageGuid,
               MessageNumber,
               (__int64 *)va,
               8LL,
               va1,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, 0, MessageFlags, MessageGuid, MessageNumber, va, 8LL, va1, 4LL, 0LL);
  }
  return result;
}
