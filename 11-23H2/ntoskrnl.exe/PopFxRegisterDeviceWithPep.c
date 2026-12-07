/*
 * XREFs of PopFxRegisterDeviceWithPep
 * Callers:
 *     PopFxRegisterDeviceWorker
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PopPepRegisterDevice
 *     PopPluginRegisterDevice
 */

char __fastcall PopFxRegisterDeviceWithPep(ULONG_PTR a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  ULONG_PTR v7; // rbp
  struct _KTHREAD *CurrentThread; // rax
  int v9; // edi
  ULONG_PTR *i; // rsi
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v13 = 0LL;
  v7 = a1;
  if ( a1 )
  {
    v9 = PopPluginRegisterDevice(a1, a2, (__int64)a3, a4, v12, &v13);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v9 = 0;
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(&PopFxPluginLock, 0);
    for ( i = (ULONG_PTR *)PopFxPluginList; i != &PopFxPluginList; i = (ULONG_PTR *)*i )
    {
      v7 = (ULONG_PTR)i;
      v9 = PopPluginRegisterDevice((ULONG_PTR)i, a2, (__int64)a3, a4, v12, &v13);
      if ( v9 )
      {
        break;
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&PopFxPluginLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxPluginLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( v9 )
  {
    v9 = 2;
    a3[9] = v13;
    a3[8] = v7;
  }
  return PopPepRegisterDevice(a2, (__int64)a3, a4, v9, a3 + 7);
}
