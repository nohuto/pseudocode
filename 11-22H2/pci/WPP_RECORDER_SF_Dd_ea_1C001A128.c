/*
 * XREFs of WPP_RECORDER_SF_Dd @ 0x1C001A128
 * Callers:
 *     PciBus_PowerCompletion @ 0x1C0018680 (PciBus_PowerCompletion.c)
 *     PciBus_SendD0Unlocked @ 0x1C0018F84 (PciBus_SendD0Unlocked.c)
 *     PciBus_WaitWakeCompletion @ 0x1C00197B0 (PciBus_WaitWakeCompletion.c)
 *     PciGetBusDataLinkSettleTime @ 0x1C0019E2C (PciGetBusDataLinkSettleTime.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_Dd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v8 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, void *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      &WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, &WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids, v12, (__int64 *)va, 4LL, va1);
}
