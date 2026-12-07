/*
 * XREFs of WPP_RECORDER_SF_Dd
 * Callers:
 *     PciBus_PowerCompletion
 *     PciBus_SendD0Unlocked
 *     PciBus_WaitWakeCompletion
 *     PciGetBusDataLinkSettleTime
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_Dd(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, int a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v10; // eax
  __int64 v12; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v12 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      &WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           a3,
           (LPGUID)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
           a4,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
