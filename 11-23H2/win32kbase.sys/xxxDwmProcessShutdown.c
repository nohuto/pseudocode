/*
 * XREFs of ?xxxDwmProcessShutdown@@YAJH@Z
 * Callers:
 *     NtUserUnregisterSessionPort
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?SetDwmApiPort@@YAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     GreLockDwmState
 *     GreSfmCleanupPresentHistory
 *     GreUnlockDwmState
 *     HMUnlockObject
 *     IsUserEnableConsoleModeSupported
 *     IsxxxDwmStopRedirectionSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserEnableConsoleMode
 *     UserSessionSwitchLeaveCrit
 *     xxxDwmControl
 */

__int64 __fastcall xxxDwmProcessShutdown(unsigned int a1)
{
  unsigned int v2; // edi
  unsigned int v3; // esi
  PVOID v4; // rcx
  __int64 v5; // rcx
  unsigned int CurrentProcessId; // eax
  unsigned int Count; // eax
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  struct tagTHREADINFO *v12; // rcx
  __int64 v13; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rax
  __int64 *v16; // rbx
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 *v23; // rbx
  __int64 v24; // [rsp+40h] [rbp-38h]
  __int64 v25; // [rsp+90h] [rbp+18h] BYREF

  v25 = 0LL;
  v2 = 0;
  if ( (int)DxgkGetSessionTokenManager((__int64)&v25) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 96LL))(v25);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 200LL))(v25);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
  }
  v3 = a1;
  if ( g_bDwmIsShuttingDown )
  {
    v3 = 0;
  }
  if ( (int)IsxxxDwmStopRedirectionSupported() >= 0 )
  {
    if ( qword_1C028E188 )
    {
      v2 = qword_1C028E188(a1);
    }
    else
    {
      v2 = -1073741637;
    }
  }
  Count = AtomicExecutionCheck::GetCount();
  if ( Count )
  {
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
    }
    LODWORD(v24) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v24);
  }
  UserSessionSwitchLeaveCrit(v9);
  GreSfmCleanupPresentHistory();
  v10 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12, v11, v13);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v12 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v16 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v15 = *v16;
              v16[2] = 0LL;
              if ( !*(_DWORD *)(v15 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v16);
            }
          }
        }
      }
    }
  }
  GreLockDwmState((__int64)v12);
  SetDwmApiPort(0LL);
  v4 = g_pepDwm;
  if ( g_pepDwm )
  {
    ObfDereferenceObject(g_pepDwm);
    g_pepDwm = 0LL;
  }
  GreUnlockDwmState((__int64)v4);
  if ( (int)IsUserEnableConsoleModeSupported() >= 0 )
  {
    UserSessionSwitchLeaveCrit(v5);
    v2 = UserEnableConsoleMode(1LL);
    v17 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v17;
    if ( v17 )
    {
      *((_DWORD *)v17 + 389) = 1;
      v21 = PsGetCurrentProcessWin32Process(v19, v18, v20);
      if ( v21 )
      {
        if ( *(_QWORD *)v21
          && (*(_DWORD *)(v21 + 12) & 0x8000) != 0
          && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
        {
          while ( 1 )
          {
            v23 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            if ( !gpSharedUserCritDeferredUnlockListHead )
            {
              break;
            }
            gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                         + 2);
            v22 = *v23;
            v23[2] = 0LL;
            if ( !*(_DWORD *)(v22 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
            }
            HMUnlockObject(*v23);
          }
        }
      }
    }
  }
  g_bDwmIsShuttingDown = 0;
  if ( v3 )
  {
    CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
    xxxDwmControl(1036, CurrentProcessId);
  }
  return v2;
}
