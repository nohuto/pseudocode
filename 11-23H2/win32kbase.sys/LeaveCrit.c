/*
 * XREFs of LeaveCrit
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentThread
 */

void __fastcall LeaveCrit(__int64 a1)
{
  unsigned int Count; // eax
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // [rsp+40h] [rbp-18h]

  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE(a1) )
  {
    if ( gcInHMDestroyUnlockedObjectWorker )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
    }
    if ( gphePrimaryDestroyTarget )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
    }
    if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1184);
    }
    gcInHMDestroyUnlockedObjectWorker = 0;
    gphePrimaryDestroyTarget = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList();
  }
  Count = AtomicExecutionCheck::GetCount();
  if ( Count )
  {
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
    }
    LODWORD(v4) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v4);
  }
  if ( gptiCurrent && W32GetCurrentThread() )
  {
    *((_DWORD *)PtiCurrentShared() + 389) = 0;
  }
  gptiCurrent = 0LL;
  EtwTraceReleaseUserCrit();
  v3 = SGDGetUserSessionState(v2);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v3 + 8));
}
