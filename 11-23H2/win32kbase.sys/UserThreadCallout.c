/*
 * XREFs of UserThreadCallout
 * Callers:
 *     <none>
 * Callees:
 *     GreCleanDC
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     RtlGetExpWinVer
 *     UserSessionSwitchLeaveCrit
 *     W32GetThreadWin32Thread
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxCreateThreadInfo
 *     xxxDestroyThreadInfo
 */

__int64 __fastcall UserThreadCallout(PETHREAD Thread, int a2)
{
  unsigned int ThreadInfo; // r14d
  char v4; // si
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // dl
  __int64 *v7; // rax
  __int64 v8; // rbx
  PEPROCESS ThreadProcess; // rax
  __int64 v10; // rdi
  __int64 ProcessSectionBaseAddress; // rax
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  char v19; // dl
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v25; // rbx
  __int64 v26; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 *v30; // rbx

  ThreadInfo = 0;
  v4 = 1;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v19 = 0;
      }
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          0xEu,
          0x1Bu,
          (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
      }
      v20 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
      gptiCurrent = v20;
      if ( v20 )
      {
        *((_DWORD *)v20 + 389) = 1;
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v22, v21, v23);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process
            && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
            && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
            && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v25 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v28 = *v25;
              v25[2] = 0LL;
              if ( !*(_DWORD *)(v28 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v25);
            }
          }
        }
      }
      v26 = 0LL;
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)Thread);
      if ( ThreadWin32Thread )
      {
        v26 = *ThreadWin32Thread;
      }
      *(_DWORD *)(v26 + 496) |= 1u;
      if ( gbVideoInitialized || !gbNonServiceSession )
      {
        GreCleanDC(*((struct HOBJ__ **)gpDispInfo + 7));
      }
      if ( (*(_DWORD *)(v26 + 1280) & 2) != 0 )
      {
        gfSwitchInProgress = 0;
      }
      if ( (*(_DWORD *)(v26 + 1280) & 1) == 0 )
      {
        xxxDestroyThreadInfo();
      }
      goto LABEL_22;
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0x1Au,
        (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
    }
    if ( *(_DWORD *)(SGDGetUserSessionState(v5) + 2940) )
    {
      return 3221225473LL;
    }
    if ( gbUserInitialized )
    {
      v7 = (__int64 *)PsGetThreadWin32Thread((__int64)Thread);
      if ( v7 )
      {
        v8 = *v7;
        if ( *v7 )
        {
          ThreadProcess = PsGetThreadProcess(Thread);
          v10 = (__int64)ThreadProcess;
          if ( ThreadProcess && PsGetProcessPeb((__int64)ThreadProcess) )
          {
            ProcessSectionBaseAddress = PsGetProcessSectionBaseAddress(v10);
            *(_DWORD *)(v8 + 640) = RtlGetExpWinVer(ProcessSectionBaseAddress);
          }
          else
          {
            *(_DWORD *)(v8 + 640) = 0;
          }
        }
      }
      v12 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
      gptiCurrent = v12;
      if ( v12 )
      {
        *((_DWORD *)v12 + 389) = 1;
        v16 = PsGetCurrentProcessWin32Process(v14, v13, v15);
        if ( v16 )
        {
          if ( *(_QWORD *)v16
            && (*(_DWORD *)(v16 + 12) & 0x8000) != 0
            && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
            && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v30 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v29 = *v30;
              v30[2] = 0LL;
              if ( !*(_DWORD *)(v29 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v30);
            }
          }
        }
      }
      ThreadInfo = xxxCreateThreadInfo(Thread);
LABEL_22:
      UserSessionSwitchLeaveCrit(v17);
      goto LABEL_23;
    }
    _interlockedbittestandset((volatile signed __int32 *)(W32GetThreadWin32Thread((__int64)Thread) + 1280), 0);
  }
LABEL_23:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0x1Cu,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
  }
  return ThreadInfo;
}
