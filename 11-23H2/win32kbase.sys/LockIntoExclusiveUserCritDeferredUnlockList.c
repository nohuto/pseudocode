/*
 * XREFs of LockIntoExclusiveUserCritDeferredUnlockList
 * Callers:
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 *     ThreadUnlock1
 *     ThreadUnlockWorker1
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall LockIntoExclusiveUserCritDeferredUnlockList(__int64 a1)
{
  char *v2; // rdi

  v2 = (char *)gpKernelHandleTable + 24 * (unsigned __int16)*(_DWORD *)a1;
  if ( !gphePrimaryDestroyTarget )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4188);
  }
  if ( !gbInDestroyHandleTableObjects && !IS_USERCRIT_OWNED_EXCLUSIVE(a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4189);
  }
  if ( *(_DWORD *)(a1 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4199);
  }
  if ( *((_QWORD *)v2 + 2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4200);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  *((_QWORD *)v2 + 2) = gpExclusiveUserCritDeferredUnlockListHead;
  gpExclusiveUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v2;
  if ( ++gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4209);
  }
}
