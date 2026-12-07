/*
 * XREFs of PsRegisterAltSystemCallHandler
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall PsRegisterAltSystemCallHandler(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  struct _KTHREAD *CurrentThread; // rax

  v2 = (int)a2;
  if ( !a1 || a2 >= 2 )
  {
    KeBugCheckEx(0x1E0u, 2uLL, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    KeBugCheckEx(0x1E0u, 3uLL, 0LL, 0LL, 0LL);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&PsAltSystemCallRegistrationLock, 0);
  if ( PsAltSystemCallHandlers[v2] )
  {
    ExReleasePushLockEx(&PsAltSystemCallRegistrationLock, 0LL);
    KeLeaveCriticalRegion();
    KeBugCheckEx(0x1E0u, 1uLL, PsAltSystemCallHandlers[v2], 0LL, 0LL);
  }
  PsAltSystemCallHandlers[v2] = a1;
  ExReleasePushLockEx(&PsAltSystemCallRegistrationLock, 0LL);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return 0LL;
}
