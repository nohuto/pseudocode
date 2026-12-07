/*
 * XREFs of IoRegisterIoTracking
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExfTryToWakePushLock
 *     IoPerfInit
 *     IopIrpExtensionControl
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall IoRegisterIoTracking(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rdi
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v8; // rax
  struct _KTHREAD *v9; // rax

  *a2 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'rToI');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2] = *(_QWORD *)(a1 + 8);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx(&IopPerfIoTrackingLock, 0);
  v8 = (_QWORD *)qword_140C5DB78;
  if ( *(__int64 **)qword_140C5DB78 != &IopPerfIoTrackingListHead )
  {
    __fastfail(3u);
  }
  *v5 = &IopPerfIoTrackingListHead;
  v5[1] = v8;
  *v8 = v5;
  qword_140C5DB78 = (__int64)v5;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IopPerfIoTrackingLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IopPerfIoTrackingLock);
  }
  KeAbPostRelease((ULONG_PTR)&IopPerfIoTrackingLock);
  v9 = KeGetCurrentThread();
  if ( v9->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v9->ApcState.ApcListHead[0].Flink != &v9->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  IopIrpExtensionControl(2, 1);
  IoPerfInit(2);
  result = 0LL;
  *a2 = v5;
  return result;
}
