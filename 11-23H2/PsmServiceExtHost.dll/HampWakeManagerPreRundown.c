/*
 * XREFs of ?HampWakeManagerPreRundown@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 * Callers:
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     ?HampClientDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextQueueWorker@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeManagerAcquireLockExclusive@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HampWakeManagerReleaseLockExclusive@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     CemRcTableGetFirst
 *     CemRcTableGetNext
 */

void __fastcall HampWakeManagerPreRundown(_RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 v3; // rdx
  _RTL_SRWLOCK *i; // rax
  __int64 v5; // rdx
  _RTL_SRWLOCK *v6; // rdi
  struct _HAM_CLIENT_CONTEXT *Ptr; // rcx

  HampWakeManagerAcquireLockExclusive(a1, a2);
  LOBYTE(a1[13].Ptr) |= 1u;
  HampWakeManagerReleaseLockExclusive((struct _HAM_WAKE_REFERENCE_MANAGER *)a1, v3);
  for ( i = (_RTL_SRWLOCK *)CemRcTableGetFirst(a1 + 4); ; i = (_RTL_SRWLOCK *)CemRcTableGetNext(v6) )
  {
    v6 = i;
    if ( !i )
    {
      break;
    }
    HampWakeContextAcquireLockExclusive(i);
    BYTE1(v6[23].Ptr) |= 0x20u;
    HampWakeContextQueueWorker((struct _HAM_HOST_WAKE_CONTEXT *)v6);
    HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)v6);
    TpWaitForWork((PTP_WORK)v6[12].Ptr, 0);
  }
  Ptr = (struct _HAM_CLIENT_CONTEXT *)a1[1].Ptr;
  if ( Ptr )
  {
    HampClientDisconnect(Ptr, v5);
    a1[1].Ptr = 0LL;
  }
}
