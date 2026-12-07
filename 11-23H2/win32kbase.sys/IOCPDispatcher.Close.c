/*
 * XREFs of ?Close@IOCPDispatcher@@QEAAX_N@Z
 * Callers:
 *     ??_GIOCPDispatcher@@QEAAPEAXI@Z
 *     DeactivateKSTInputProcessingHelper
 *     UninitializeInputSensorsOnSharedThread
 * Callees:
 *     ?CleanupInputDispatcherObjects@IOCPDispatcher@@AEAAXXZ
 *     ?CleanupThreadDispatcherObjects@IOCPDispatcher@@AEAAXXZ
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     ProtectHandle
 *     UserSessionSwitchLeaveCrit
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall IOCPDispatcher::Close(HANDLE *this, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  HANDLE v6; // rcx
  NTSTATUS v7; // eax
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v12; // rdi
  HANDLE v13; // rcx
  char v14; // dl
  __int64 v15; // rax
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+50h] [rbp-38h] BYREF
  LARGE_INTEGER Timeout; // [rsp+90h] [rbp+8h] BYREF
  ULONG NumEntriesRemoved; // [rsp+A0h] [rbp+18h] BYREF

  if ( this[363] )
  {
    IOCPDispatcher::CleanupInputDispatcherObjects((IOCPDispatcher *)this);
    IOCPDispatcher::CleanupThreadDispatcherObjects((IOCPDispatcher *)this);
    if ( a2 )
    {
      UserSessionSwitchLeaveCrit(v5);
      NumEntriesRemoved = 0;
      memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
      while ( 1 )
      {
        v6 = this[363];
        Timeout.QuadPart = -200000LL;
        v7 = ZwRemoveIoCompletionEx(v6, &IoCompletionInformation, 1u, &NumEntriesRemoved, &Timeout, 0);
        if ( v7 < 0 )
        {
          break;
        }
        if ( v7 == STATUS_TIMEOUT )
        {
          goto LABEL_6;
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v14 = 0;
      }
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v14,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          2u,
          0x18u,
          &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids,
          v7);
      }
LABEL_6:
      v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
      gptiCurrent = v8;
      if ( v8 )
      {
        *((_DWORD *)v8 + 389) = 1;
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9, v4, v10);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process
            && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
            && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
            && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v12 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v15 = *v12;
              v12[2] = 0LL;
              if ( !*(_DWORD *)(v15 + 8) )
              {
                Timeout.LowPart = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v12);
            }
          }
        }
      }
    }
    v13 = this[364];
    if ( v13 )
    {
      ProtectHandle(v13, v4, 0LL, 0);
      ObCloseHandle(this[364], 1);
      this[364] = 0LL;
    }
    ZwClose(this[363]);
    this[363] = 0LL;
  }
}
