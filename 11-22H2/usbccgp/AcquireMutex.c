/*
 * XREFs of AcquireMutex @ 0x1C00064B0
 * Callers:
 *     DisableIdleTimer @ 0x1C0002BF0 (DisableIdleTimer.c)
 *     DispatchFdoQueryPower @ 0x1C0002ED0 (DispatchFdoQueryPower.c)
 *     ParentSetD0 @ 0x1C0003230 (ParentSetD0.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003DB0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     UnblockAllPendedPdoD0Irps @ 0x1C0005230 (UnblockAllPendedPdoD0Irps.c)
 *     CancelFdoIdleIrp @ 0x1C0005500 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0005910 (DispatchPdoSetPower.c)
 *     EnableIdleTimer @ 0x1C0007C68 (EnableIdleTimer.c)
 *     ResumeIdleTimerWorker @ 0x1C000D510 (ResumeIdleTimerWorker.c)
 *     DispatchPdoPnp @ 0x1C0022700 (DispatchPdoPnp.c)
 *     PauseIdleTimer @ 0x1C0023190 (PauseIdleTimer.c)
 *     CheckParentIdle @ 0x1C0024A60 (CheckParentIdle.c)
 *     ChangeParentD3ColdStateLocked @ 0x1C002A744 (ChangeParentD3ColdStateLocked.c)
 *     D3ColdSupportInterfaceFunctionSetD3ColdSupport @ 0x1C002B5A0 (D3ColdSupportInterfaceFunctionSetD3ColdSupport.c)
 *     TerminateIdleTimer @ 0x1C002C5F0 (TerminateIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_dqs @ 0x1C00146E8 (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C0014860 (WPP_RECORDER_SF_qds.c)
 */

NTSTATUS __fastcall AcquireMutex(PVOID Object, const char *a2, int a3)
{
  int v6; // ebx
  NTSTATUS result; // eax
  int v8; // edx
  int v9; // r8d
  int i; // r10d
  int v11; // edx
  int v12; // r8d
  int Timeout; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER v14; // [rsp+78h] [rbp+20h] BYREF

  v14.QuadPart = -600000000LL;
  v6 = 0;
  result = KeWaitForSingleObject(Object, Executive, 0, 0, &v14);
  for ( i = result; result == 258; i = result )
  {
    DbgPrint(
      "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes waiting to acquire %s\n",
      KeGetCurrentThread(),
      ++v6,
      a2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qds(a3, v11, v12, 60, Timeout, (char)KeGetCurrentThread(), v6, (__int64)a2);
    result = KeWaitForSingleObject(Object, Executive, 0, 0, &v14);
  }
  if ( i < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return WPP_RECORDER_SF_dqs(a3, v8, v9, 61, Timeout, i, (char)KeGetCurrentThread(), (__int64)a2);
  return result;
}
