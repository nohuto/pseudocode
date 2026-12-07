/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_LL
 * Callers:
 *     ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GeneratePointerInputMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KHHKKH@Z
 *     ?GenerateRoutedReleasedMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KKHHVCInputDest@@@Z
 *     ?GenerateRoutedToMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GetPointerRawDataWithHistory@CTouchProcessor@@QEAAH_KIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     ?SetNewValidState@CTouchProcessor@@QEAAHIPEAUCInputPointerNode@@@Z
 *     ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIKG@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_LL(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        __int64 a6,
        USHORT MessageNumber,
        __int64 a8,
        ...)
{
  NTSTATUS result; // eax
  __int64 v11; // [rsp+A0h] [rbp+48h] BYREF
  va_list va; // [rsp+A0h] [rbp+48h]
  va_list va1; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  if ( a2 )
  {
    result = pfnWppTraceMessage(
               a1,
               43LL,
               &WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids,
               MessageNumber,
               (__int64 *)va,
               4LL,
               va1,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             a5,
             4u,
             (LPGUID)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids,
             MessageNumber,
             va,
             4LL,
             va1,
             4LL,
             0LL);
  }
  return result;
}
