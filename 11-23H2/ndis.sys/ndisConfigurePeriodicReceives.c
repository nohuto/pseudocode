/*
 * XREFs of ?ndisConfigurePeriodicReceives@@YAXPEAU_NDIS_SET_RECEIVE_RATE@@@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 *     ?ndisInitializePeriodicReceives@@YAHXZ
 * Callees:
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     NdisAcquireRWLockWrite
 *     ndisCreateReceiveWorkerThreadPool
 *     ndisKillReceiveWorkerThreadPool
 *     NdisReleaseRWLock
 *     ndisSwitchMiniportReceiveFunction
 *     ndisTracePeriodicRcvOnOff
 */

void __fastcall ndisConfigurePeriodicReceives(struct _NDIS_SET_RECEIVE_RATE *a1)
{
  int v2; // ecx
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  ndisWaitForKernelObject(&ndisPeriodicReceivesMutex);
  if ( !a1 )
  {
    qword_1C00F5228 = 0LL;
    dword_1C00F5204 = -1;
    if ( dword_1C00F520C || (unsigned int)ndisCreateReceiveWorkerThreadPool() )
    {
      goto LABEL_8;
    }
    NdisAcquireRWLockWrite(Lock, &LockState, 0);
    byte_1C00F5201 = 1;
LABEL_14:
    NdisReleaseRWLock(Lock, &LockState);
    goto LABEL_8;
  }
  if ( *((_DWORD *)a1 + 1) != -1 )
  {
    if ( !byte_1C00F5201 && (unsigned int)ndisCreateReceiveWorkerThreadPool() )
    {
      goto LABEL_8;
    }
    if ( BYTE2(dword_1C00F76B0) )
    {
      ndisTracePeriodicRcvOnOff(0LL, 1, *((_DWORD *)a1 + 1), qword_1C00F5228);
    }
    NdisAcquireRWLockWrite(Lock, &LockState, 0);
    v2 = dword_1C00F5204;
    qword_1C00F5228 = *((_QWORD *)a1 + 1);
    dword_1C00F5204 = *((_DWORD *)a1 + 1);
    byte_1C00F5201 = 1;
    if ( v2 == -1 )
    {
      ndisSwitchMiniportReceiveFunction(6);
    }
    goto LABEL_14;
  }
  if ( byte_1C00F5201 == 1 )
  {
    NdisAcquireRWLockWrite(Lock, &LockState, 0);
    qword_1C00F5228 = 0LL;
    dword_1C00F5204 = -1;
    if ( dword_1C00F520C )
    {
      byte_1C00F5201 = 0;
    }
    ndisSwitchMiniportReceiveFunction(7);
    NdisReleaseRWLock(Lock, &LockState);
    if ( dword_1C00F520C )
    {
      ndisKillReceiveWorkerThreadPool();
    }
  }
LABEL_8:
  KeReleaseMutex(&ndisPeriodicReceivesMutex, 0);
}
