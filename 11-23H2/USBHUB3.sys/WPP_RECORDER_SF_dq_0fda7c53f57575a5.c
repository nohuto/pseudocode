/*
 * XREFs of WPP_RECORDER_SF_dq
 * Callers:
 *     HUBMISC_StartEnumRetryTimer
 *     HUBPDO_ValidateSelectInterfaceUrb
 *     HUBPDO_ValidateURB
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_dq(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, LPGUID MessageGuid, ...)
{
  __int64 v9; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v9 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      MessageGuid,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, 5u, MessageGuid, a4, va, 4LL, va1, 8LL, 0LL);
}
