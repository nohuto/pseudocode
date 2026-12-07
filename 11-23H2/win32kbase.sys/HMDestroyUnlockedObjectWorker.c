/*
 * XREFs of ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     DestroyThreadsObjects
 *     HMDestroyUnlockedObject
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 *     ThreadUnlock1
 *     ThreadUnlockWorker1
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall HMDestroyUnlockedObjectWorker(struct _HANDLEENTRY *a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  if ( gbInDestroyHandleTableObjects || !PsGetCurrentThreadWin32Thread() )
  {
    if ( PsGetCurrentThreadWin32Thread() )
    {
      if ( (gdwHydraHint & 0x80u) == 0 )
      {
        v2 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3610);
      }
    }
    HMDestroyUnlockedObjectWorkerAtomic(a1);
  }
  else
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v2);
    HMDestroyUnlockedObjectWorkerAtomic(a1);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v2);
  }
}
