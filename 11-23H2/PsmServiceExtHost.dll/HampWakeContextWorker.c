/*
 * XREFs of ?HampWakeContextWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextCloseActivity@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextCommitWorkerState@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@PEAU_HAM_HOST_WAKE_CONTEXT_WORKER_STATE@@@Z
 *     ?HampWakeContextComputeNextState@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@T_HAM_HOST_WAKE_CONTEXT_EVENTS@@PEAU_HAM_HOST_WAKE_CONTEXT_WORKER_STATE@@@Z
 *     ?HampWakeContextDestroy@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextTryUpdateActivityState@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@PEAU_HAM_HOST_WAKE_CONTEXT_WORKER_STATE@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 */

void __fastcall HampWakeContextWorker(PTP_CALLBACK_INSTANCE Instance, _RTL_SRWLOCK *Context, PTP_WORK Work)
{
  char v4; // di
  __int64 v5; // rdx
  _BYTE v6[48]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v7[144]; // [rsp+50h] [rbp-A8h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v7);
  if ( Context[3].Ptr )
  {
    HampWakeContextAcquireLockExclusive(Context);
    HIDWORD(Context[22].Ptr) = GetCurrentThreadId();
    while ( 1 )
    {
      v4 = BYTE1(Context[23].Ptr);
      if ( !v4 )
      {
        break;
      }
      BYTE1(Context[23].Ptr) = 0;
      HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)Context);
      if ( (v4 & 4) != 0 && ((__int64)Context[20].Ptr & 2) != 0 )
      {
        HampWakeContextCloseActivity((struct _HAM_HOST_WAKE_CONTEXT *)Context, v5);
        Context[16].Ptr = 0LL;
      }
      HampWakeContextComputeNextState((__int64)Context, v4, (__int64)v6);
      HampWakeContextTryUpdateActivityState(
        (struct _HAM_HOST_WAKE_CONTEXT *)Context,
        (struct _HAM_HOST_WAKE_CONTEXT_WORKER_STATE *)v6);
      HampWakeContextCommitWorkerState(
        (struct _HAM_HOST_WAKE_CONTEXT *)Context,
        (struct _HAM_HOST_WAKE_CONTEXT_WORKER_STATE *)v6);
      HampWakeContextAcquireLockExclusive(Context);
      if ( ((__int64)Context[20].Ptr & 1) != 0 )
      {
        LOBYTE(Context[23].Ptr) |= 2u;
        break;
      }
    }
    HIDWORD(Context[22].Ptr) = 0;
    LOBYTE(Context[23].Ptr) &= ~1u;
    HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)Context);
    CemRcObjectDereference(Context);
  }
  else
  {
    HampWakeContextDestroy((PRTL_BALANCED_NODE)Context);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
