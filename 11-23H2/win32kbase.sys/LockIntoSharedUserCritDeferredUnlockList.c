/*
 * XREFs of LockIntoSharedUserCritDeferredUnlockList
 * Callers:
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 *     ThreadUnlock1
 *     ThreadUnlockWorker1
 * Callees:
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetThreadWin32Thread
 */

struct tagKERNELHANDLETABLEENTRY *__fastcall LockIntoSharedUserCritDeferredUnlockList(__int64 a1)
{
  char *v2; // rbx
  struct tagKERNELHANDLETABLEENTRY *result; // rax

  if ( !gbInDestroyHandleTableObjects && !IS_USERCRIT_OWNED_SHAREDONLY(a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4140);
  }
  if ( !W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4141);
  }
  v2 = (char *)gpKernelHandleTable + 24 * (unsigned __int16)*(_DWORD *)a1;
  if ( *((_QWORD *)v2 + 2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4144);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  result = gpSharedUserCritDeferredUnlockListHead;
  if ( gpSharedUserCritDeferredUnlockListHead )
  {
    *((_QWORD *)v2 + 2) = gpSharedUserCritDeferredUnlockListHead;
  }
  gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v2;
  return result;
}
