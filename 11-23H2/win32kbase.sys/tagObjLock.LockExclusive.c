/*
 * XREFs of ?LockExclusive@tagObjLock@@QEBAXXZ
 * Callers:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ?DeleteBaseWindowProperties@@YAXPEAUtagBWND@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall tagObjLock::LockExclusive(PULONG_PTR PushLock)
{
  if ( (struct _KTHREAD *)PushLock[1] == KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1298);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  PushLock[1] = (unsigned __int64)KeGetCurrentThread();
}
