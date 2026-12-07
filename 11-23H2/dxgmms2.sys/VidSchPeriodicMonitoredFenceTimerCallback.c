/*
 * XREFs of ?VidSchPeriodicMonitoredFenceTimerCallback@@YAXPEAU_EX_TIMER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchCalculatePeriodicMonitoredFenceTimerDueTime@@YA_J_J00H@Z
 *     ?VidSchiGetCurrentVSyncPeriodQpc@@YA_KPEAU_VIDSCH_GLOBAL@@I_N@Z
 *     McTemplateK0pqqiix_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchiCalculatePeriodicTargetFrameNumber
 *     VidSchSignalSyncObjectsFromCpu
 */

void __fastcall VidSchPeriodicMonitoredFenceTimerCallback(PEX_TIMER Timer, unsigned int *Context)
{
  __int64 v2; // r8
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // r14
  __int64 v7; // r8
  unsigned int v8; // edx
  struct _VIDSCH_GLOBAL *v9; // rbx
  unsigned __int64 CurrentVSyncPeriodQpc; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int128 v13; // rax
  unsigned __int64 v14; // kr00_8
  unsigned __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rcx
  LONGLONG v18; // rsi
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  struct _VIDSCH_GLOBAL *v23; // [rsp+20h] [rbp-50h]
  __int64 v24; // [rsp+28h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  int v26; // [rsp+A8h] [rbp+38h] BYREF
  unsigned __int64 v27; // [rsp+B0h] [rbp+40h] BYREF

  v2 = *(_QWORD *)Context;
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Context + 8LL) + 8LL * Context[2] + 3200);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v2 + 8) + 1728LL), &LockHandle);
  v5 = *(_QWORD *)Context;
  v6 = *(_QWORD *)(v4 + 44208);
  v7 = *(_QWORD *)(v4 + 44192);
  v26 = 0;
  v27 = VidSchiCalculatePeriodicTargetFrameNumber(
          (__int64)Context,
          v6,
          v7,
          &v26,
          *(struct _VIDSCH_GLOBAL **)(v5 + 8),
          v4);
  v8 = *(_DWORD *)(v4 + 24);
  v9 = *(struct _VIDSCH_GLOBAL **)(*(_QWORD *)Context + 8LL);
  CurrentVSyncPeriodQpc = VidSchiGetCurrentVSyncPeriodQpc(v9, v8, 0);
  v11 = *((_QWORD *)v9 + 328);
  v12 = CurrentVSyncPeriodQpc;
  v14 = CurrentVSyncPeriodQpc;
  v13 = CurrentVSyncPeriodQpc * (unsigned __int128)0x989680uLL;
  if ( is_mul_ok(v14, 0x989680uLL) )
  {
    v15 = v13 / v11;
  }
  else
  {
    v15 = 10000000 * (v12 / v11) + 10000000 * (v12 % v11) / v11;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( *((_QWORD *)Context + 7) < v27 )
  {
    if ( (int)VidSchSignalSyncObjectsFromCpu(1u, (struct _VIDSCH_SYNC_OBJECT **)Context, 0, (char *)&v27) >= 0 )
    {
      *((_QWORD *)Context + 7) = v27;
    }
    v18 = VidSchCalculatePeriodicMonitoredFenceTimerDueTime(v6, v15, *((_QWORD *)Context + 2), v26);
    if ( v18 > 0 )
    {
      if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventPerformanceWarning, v19, 25);
      }
      v18 = -(__int64)v15;
    }
    ExSetTimer(*((PEX_TIMER *)Context + 5), v18, 0LL, 0LL);
    if ( (byte_1C0076A41 & 2) != 0 )
    {
      LODWORD(v24) = Context[6];
      LODWORD(v23) = Context[2];
      McTemplateK0pqqiix_EtwWriteTransfer(v21, v20, v22, *(_QWORD *)Context, v23, v24, v6, v18, v27);
    }
  }
  else
  {
    if ( bTracingEnabled )
    {
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventPerformanceWarning, v16, 25);
      }
    }
    ExSetTimer(*((PEX_TIMER *)Context + 5), -(__int64)v15, 0LL, 0LL);
  }
}
