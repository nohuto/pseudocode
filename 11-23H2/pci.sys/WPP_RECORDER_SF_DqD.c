/*
 * XREFs of WPP_RECORDER_SF_DqD
 * Callers:
 *     PciDevice_WakeTriggered
 *     PciPreScanFindAvailableBusNumberRange
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_DqD(PVOID AutoLogContext, __int64 a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // eax
  __int64 v11; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v13; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, MessageGuid);
  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v9, (a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      va2,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, 4u, a3, MessageGuid, a4, va, 4LL, va1, 8LL, va2, 4LL, 0LL);
}
