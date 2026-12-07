/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_q
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     DeviceCreate
 *     DeviceRemove
 *     DeviceStart
 *     DeviceStop
 *     DeviceSurpriseRemoval
 *     PinClose
 *     PinCreate
 *     PinProcess
 *     USBCaptureClosePin
 *     USBCaptureCreatePin
 *     USBCaptureProcessPin
 *     USBType1RenderClosePin
 *     USBType1RenderCreatePin
 *     USBType1SurpriseRemove
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_q(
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
  va_list va; // [rsp+90h] [rbp+48h] BYREF

  va_start(va, MessageGuid);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, GUID *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               MessageGuid,
               MessageNumber,
               va,
               8LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, 0, MessageFlags, MessageGuid, MessageNumber, va, 8LL, 0LL);
  }
  return result;
}
