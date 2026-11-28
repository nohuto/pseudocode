/*
 * XREFs of TerminateIdleTimer @ 0x1C002C5F0
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C0011FC8 (PrepareParentFDOForRemove.c)
 *     HandleFdoDeviceUsageNotification @ 0x1C002C040 (HandleFdoDeviceUsageNotification.c)
 * Callees:
 *     AcquireMutex @ 0x1C00064B0 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0006830 (WPP_RECORDER_SF_qLL.c)
 *     StopIdleTimer @ 0x1C0029C50 (StopIdleTimer.c)
 */

LONG __fastcall TerminateIdleTimer(__int64 a1)
{
  struct _KMUTANT *v1; // rdi
  int v3; // eax
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]

  v1 = (struct _KMUTANT *)(a1 + 904);
  AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
  v3 = *(_DWORD *)(a1 + 856);
  *(_DWORD *)(a1 + 856) = 4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 4;
    v5 = v3;
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1368),
      4u,
      7u,
      0x41u,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *(_QWORD *)(a1 + 32),
      v5,
      v6);
  }
  StopIdleTimer(a1);
  return KeReleaseMutex(v1, 0);
}
