/*
 * XREFs of WPP_RECORDER_SF_I @ 0x1C001B03C
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallback @ 0x1C0018BB0 (PciBus_PoFxDripsWatchdogCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_I(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, __int64 a5, ...)
{
  int v7; // [rsp+20h] [rbp-28h]
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_86e95d76e4b03c42b9d598089044b214_Traceguids,
      41LL,
      va,
      8LL,
      0LL);
  LOWORD(v7) = 41;
  return WppAutoLogTrace(a1, 4LL, 2LL, &WPP_86e95d76e4b03c42b9d598089044b214_Traceguids, v7, va, 8LL, 0LL);
}
