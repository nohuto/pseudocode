/*
 * XREFs of IoUnregisterIoTracking
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     IoPerfReset
 *     IopIrpExtensionControl
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

void __fastcall IoUnregisterIoTracking(_QWORD *P)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v3; // rdx
  PVOID *v4; // rax
  struct _KTHREAD *v5; // rax
  bool v6; // zf

  IoPerfReset(2);
  IopIrpExtensionControl(2, 0);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx(&IopPerfIoTrackingLock, 0);
  v3 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v4 = (PVOID *)P[1], *v4 != P) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  v3[1] = v4;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IopPerfIoTrackingLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IopPerfIoTrackingLock);
  }
  KeAbPostRelease((ULONG_PTR)&IopPerfIoTrackingLock);
  v5 = KeGetCurrentThread();
  v6 = v5->SpecialApcDisable++ == -1;
  if ( v6 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v5->ApcState.ApcListHead[0].Flink != &v5->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  ExFreePoolWithTag(P, 'rToI');
}
