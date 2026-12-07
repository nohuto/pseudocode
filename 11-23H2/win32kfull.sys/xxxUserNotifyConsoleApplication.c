/*
 * XREFs of ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 * Callers:
 *     xxxConsoleControl
 * Callees:
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?ApplyForegroundPolicyConsole@ForegroundLaunch@@YAXPEAU_EPROCESS@@@Z
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4_PROCESS_INIT_HINT@@@Z
 *     LockProcessByClientId
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall xxxUserNotifyConsoleApplication(struct _CONSOLE_PROCESS_INFO *a1)
{
  int inited; // edi
  char v4; // bl
  struct _EPROCESS *v5; // rdx
  char v6; // bl
  char v7; // si
  unsigned int ProcessId; // [rsp+40h] [rbp-28h]
  PEPROCESS Process; // [rsp+50h] [rbp-18h] BYREF
  int v10; // [rsp+58h] [rbp-10h]

  if ( !gptiRit )
  {
    return 3221225506LL;
  }
  inited = LockProcessByClientId((void *)(int)a1->ProcessID, &Process);
  v10 = inited;
  if ( Process )
  {
    inited = xxxSetProcessInitState(Process, 0);
    if ( inited < 0 )
    {
      v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        ProcessId = (unsigned int)PsGetProcessId(Process);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          gFullLog,
          3u,
          2u,
          0xCu,
          (GUID *)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
          ProcessId);
      }
    }
    else if ( (a1->Flags & 1) != 0 )
    {
      ForegroundLaunch::ApplyForegroundPolicyConsole(Process, v5);
    }
    if ( Process )
    {
      ObfDereferenceObject(Process);
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        3u,
        2u,
        0xBu,
        (GUID *)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
        a1->ProcessID,
        inited);
      inited = v10;
    }
    CLockProcessByPid::~CLockProcessByPid((void **)&Process);
  }
  return (unsigned int)inited;
}
