/*
 * XREFs of ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 * Callers:
 *     UserKSTInitialize
 * Callees:
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     ?SensorDoWorkAndWait@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall CBaseInput::HandleTSRequest(CBaseInput *a1, unsigned int a2)
{
  __int64 v2; // rbp
  _UNKNOWN **v4; // rax
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v11; // rbx
  char v12; // di
  __int64 v13; // rax

  v2 = a2;
  LOBYTE(v4) = isChildPartition((__int64)a1);
  if ( !(_BYTE)v4 )
  {
    if ( *((_DWORD *)a1 + 334) )
    {
      if ( (unsigned int)v2 < 4 )
      {
        if ( *((_DWORD *)&unk_1C022FD50 + 6 * v2) != (_DWORD)v2 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1080);
        }
        if ( *((_DWORD *)&unk_1C022FD50 + 6 * v2 + 4) >= 0x11u || CBaseInput::ExecutingOnSensorHostingThread(a1) )
        {
          (*((void (__fastcall **)(CBaseInput *))&unk_1C022FD50 + 3 * v2 + 1))(a1);
        }
        else
        {
          UserSessionSwitchLeaveCrit(v5);
          CRIMBase::SensorDoWorkAndWait((__int64)a1, *((_DWORD *)&unk_1C022FD50 + 6 * v2 + 4));
          v6 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
          gptiCurrent = v6;
          if ( v6 )
          {
            *((_DWORD *)v6 + 389) = 1;
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8, v7, v9);
            if ( CurrentProcessWin32Process )
            {
              if ( *(_QWORD *)CurrentProcessWin32Process
                && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
                && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
              {
                while ( 1 )
                {
                  v11 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                  if ( !gpSharedUserCritDeferredUnlockListHead )
                  {
                    break;
                  }
                  gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                               + 2);
                  v13 = *v11;
                  v11[2] = 0LL;
                  if ( !*(_DWORD *)(v13 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                  }
                  HMUnlockObject(*v11);
                }
              }
            }
          }
        }
      }
      LOBYTE(v4) = (*(__int64 (__fastcall **)(CBaseInput *, _QWORD))(*(_QWORD *)a1 + 128LL))(a1, (unsigned int)v2);
    }
    else
    {
      if ( (((_DWORD)v2 - 1) & 0xFFFFFFFD) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1012);
      }
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v4 = &WPP_RECORDER_INITIALIZED;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = WPP_RECORDER_AND_TRACE_SF_(
                       WPP_GLOBAL_Control->Logger,
                       v12,
                       WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                       gBaseLog,
                       3u,
                       3u,
                       0xBu,
                       &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids);
      }
    }
  }
  return (char)v4;
}
