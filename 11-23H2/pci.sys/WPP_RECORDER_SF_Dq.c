/*
 * XREFs of WPP_RECORDER_SF_Dq
 * Callers:
 *     PciDevice_SetPower
 *     PciDevice_WaitWake
 *     PciDisablePme
 *     PciEnablePme
 *     PciSetHardwarePowerStateLogError
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_Dq(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, int a5, ...)
{
  __int64 v9; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           6u,
           (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
           a4,
           va,
           4LL,
           va1,
           8LL,
           0LL);
}
