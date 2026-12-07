/*
 * XREFs of WPP_RECORDER_SF_dqL
 * Callers:
 *     UsbDevice_DisableCompletion
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_UcxEvtReset
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_dqL(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, int a5, ...)
{
  __int64 v9; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v11; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      va2,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           0xCu,
           (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
           a4,
           va,
           4LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
