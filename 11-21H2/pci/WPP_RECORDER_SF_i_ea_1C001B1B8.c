/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C001B1B8
 * Callers:
 *     PciBus_PoFxActive @ 0x1C0018A70 (PciBus_PoFxActive.c)
 *     PciBus_PoFxIdle @ 0x1C0019220 (PciBus_PoFxIdle.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_i(__int64 a1, _DWORD a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  int v8; // [rsp+20h] [rbp-28h]
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_86e95d76e4b03c42b9d598089044b214_Traceguids,
      a4,
      va,
      8LL,
      0LL);
  LOWORD(v8) = a4;
  return WppAutoLogTrace(a1, 4LL, 5LL, &WPP_86e95d76e4b03c42b9d598089044b214_Traceguids, v8, va, 8LL, 0LL);
}
