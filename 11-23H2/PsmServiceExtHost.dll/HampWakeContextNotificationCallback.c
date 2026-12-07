/*
 * XREFs of ?HampWakeContextNotificationCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextQueueWorker@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 */

__int64 __fastcall HampWakeContextNotificationCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _RTL_SRWLOCK *CallbackContext)
{
  signed __int64 Ptr; // rax
  unsigned __int64 i; // rcx
  signed __int64 v7; // rtt
  _BYTE v9[144]; // [rsp+20h] [rbp-A8h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v9);
  _m_prefetchw(&CallbackContext[3]);
  Ptr = (signed __int64)CallbackContext[3].Ptr;
  for ( i = Ptr + 1; i > 1; i = Ptr + 1 )
  {
    v7 = Ptr;
    Ptr = _InterlockedCompareExchange64((volatile signed __int64 *)&CallbackContext[3], i, Ptr);
    if ( v7 == Ptr )
    {
      HampWakeContextAcquireLockExclusive(CallbackContext);
      BYTE1(CallbackContext[23].Ptr) |= 1u;
      HampWakeContextQueueWorker((struct _HAM_HOST_WAKE_CONTEXT *)CallbackContext);
      HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)CallbackContext);
      CemRcObjectDereference(CallbackContext);
      goto LABEL_5;
    }
  }
  if ( i != 1 )
  {
    __fastfail(0xEu);
  }
LABEL_5:
  CempLockTrackerClearForThread(HampLockTrackerId);
  return 0LL;
}
