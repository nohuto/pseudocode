/*
 * XREFs of ChangeAcquireResourceType
 * Callers:
 *     NtUserGetKeyState
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 *     W32GetCurrentThread
 */

char __fastcall ChangeAcquireResourceType(__int64 a1)
{
  unsigned int Count; // eax
  __int64 v2; // rcx
  __int64 v3; // rax
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct tagTHREADINFO *v8; // rdi
  __int64 v9; // rax
  __int64 *v10; // rbx
  __int64 v12; // [rsp+40h] [rbp-18h]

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
    LODWORD(v12) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v12);
  }
  if ( gptiCurrent && W32GetCurrentThread() )
  {
    *((_DWORD *)PtiCurrentShared() + 389) = 0;
  }
  gptiCurrent = 0LL;
  EtwTraceReleaseUserCrit();
  v3 = SGDGetUserSessionState(v2);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v3 + 8));
  v4 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v4;
  v8 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 389) = 1;
    LOBYTE(v4) = PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v6, v5, v7);
    if ( (_BYTE)v4 )
    {
      while ( 1 )
      {
        v10 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
        if ( !gpSharedUserCritDeferredUnlockListHead )
        {
          break;
        }
        gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                     + 2);
        v9 = *v10;
        v10[2] = 0LL;
        if ( !*(_DWORD *)(v9 + 8) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
        }
        LOBYTE(v4) = HMUnlockObject(*v10);
      }
    }
  }
  gptiCurrent = v8;
  return (char)v4;
}
