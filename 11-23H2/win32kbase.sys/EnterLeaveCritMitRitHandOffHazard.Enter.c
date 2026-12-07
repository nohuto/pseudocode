/*
 * XREFs of ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 * Callers:
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInitializePointerDeviceInjectionEx
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserRemoveInjectionDevice
 *     NtUserSetFeatureReportResponse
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
 *     W32GetCurrentThread
 */

void __fastcall EnterLeaveCritMitRitHandOffHazard::Enter(Enter *this)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  struct tagTHREADINFO *v4; // rcx
  __int64 v5; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rax
  __int64 *v8; // rbx
  unsigned int Count; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  NTSTATUS v12; // edi
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rbx
  __int64 v19; // [rsp+40h] [rbp-48h]

  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v4 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v8 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v7 = *v8;
              v8[2] = 0LL;
              if ( !*(_DWORD *)(v7 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v8);
            }
          }
        }
      }
    }
  }
  while ( gbInMitRitHandOff )
  {
    ++EnterLeaveCritMitRitHandOffHazard::_slSemWaiters;
    if ( qword_1C028E058 )
    {
      qword_1C028E058();
    }
    if ( IS_USERCRIT_OWNED_EXCLUSIVE((__int64)v4) )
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
      LODWORD(v19) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v19);
    }
    if ( gptiCurrent && W32GetCurrentThread() )
    {
      *((_DWORD *)PtiCurrentShared() + 389) = 0;
    }
    gptiCurrent = 0LL;
    EtwTraceReleaseUserCrit();
    v11 = SGDGetUserSessionState(v10);
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v11 + 8));
    v12 = KeWaitForSingleObject(EnterLeaveCritMitRitHandOffHazard::_spkSem, UserRequest, 1, 0, 0LL);
    v13 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v13;
    if ( v13 )
    {
      *((_DWORD *)v13 + 389) = 1;
      v16 = PsGetCurrentProcessWin32Process(v4, v14, v15);
      if ( v16 )
      {
        if ( *(_QWORD *)v16 )
        {
          if ( (*(_DWORD *)(v16 + 12) & 0x8000) != 0 )
          {
            v4 = gptiCurrent;
            if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
            {
              while ( 1 )
              {
                v18 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                if ( !gpSharedUserCritDeferredUnlockListHead )
                {
                  break;
                }
                gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                             + 2);
                v17 = *v18;
                v18[2] = 0LL;
                if ( !*(_DWORD *)(v17 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                }
                HMUnlockObject(*v18);
              }
            }
          }
        }
      }
    }
    if ( v12 == STATUS_USER_APC )
    {
      --EnterLeaveCritMitRitHandOffHazard::_slSemWaiters;
      *(_BYTE *)this = 1;
      return;
    }
  }
}
