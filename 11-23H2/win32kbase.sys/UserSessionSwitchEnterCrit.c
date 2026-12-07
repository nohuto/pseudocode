/*
 * XREFs of UserSessionSwitchEnterCrit
 * Callers:
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     AcquireCriticalSectionAndCheckState
 * Callees:
 *     ??1DirectLeaveEnterCrit@@QEAA@XZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     W32GetCurrentThread
 */

__int64 UserSessionSwitchEnterCrit()
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rdx
  struct tagTHREADINFO *v2; // rcx
  __int64 v3; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rax
  __int64 *v6; // rbx
  PVOID CurrentProcess; // rax
  __int64 v8; // rcx
  unsigned int Count; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+70h] [rbp+8h] BYREF
  int v15; // [rsp+78h] [rbp+10h]
  int v16; // [rsp+80h] [rbp+18h]
  int v17; // [rsp+88h] [rbp+20h]

  v0 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v0;
  if ( v0 )
  {
    *((_DWORD *)v0 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2, v1, v3);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v2 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v6 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v5 = *v6;
              v6[2] = 0LL;
              if ( !*(_DWORD *)(v5 + 8) )
              {
                v14 = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v6);
            }
          }
        }
      }
    }
  }
  while ( gfSwitchInProgress )
  {
    CurrentProcess = (PVOID)PsGetCurrentProcess(v2, v1, v3);
    if ( CurrentProcess )
    {
      if ( CurrentProcess == g_pepDwm )
      {
        break;
      }
    }
    ++gcSwitchInProgressWaiters;
    if ( qword_1C028E058 )
    {
      qword_1C028E058();
    }
    if ( IS_USERCRIT_OWNED_EXCLUSIVE(v8) )
    {
      if ( gcInHMDestroyUnlockedObjectWorker )
      {
        v15 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
      }
      if ( gphePrimaryDestroyTarget )
      {
        v16 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
      }
      if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
      {
        v17 = 0x20000;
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
      LODWORD(v13) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v13);
    }
    if ( gptiCurrent )
    {
      if ( W32GetCurrentThread() )
      {
        *((_DWORD *)PtiCurrentShared() + 389) = 0;
      }
    }
    gptiCurrent = 0LL;
    EtwTraceReleaseUserCrit();
    v11 = SGDGetUserSessionState(v10);
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v11 + 8));
    KeWaitForSingleObject(gpsemSwitchInProgressWaiters, UserRequest, 0, 0, 0LL);
    DirectLeaveEnterCrit::~DirectLeaveEnterCrit((DirectLeaveEnterCrit *)&v14);
  }
  return 0LL;
}
