/*
 * XREFs of ?ApplyForegroundPolicyConsole@ForegroundLaunch@@YAXPEAU_EPROCESS@@@Z
 * Callers:
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 * Callees:
 *     _anonymous_namespace_::AppStarting_Set
 *     _anonymous_namespace_::CheckAllowForeground
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_sDD
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall ForegroundLaunch::ApplyForegroundPolicyConsole(ForegroundLaunch *this, struct _EPROCESS *a2)
{
  __int64 ProcessWin32Process; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  char v6; // si
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rdi
  char v9; // bl
  char v10; // bp
  __int64 v11; // rax
  char v12; // dl
  char v13; // dl
  char v14; // bl
  const char *v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-68h]
  __int64 MessageFlags; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-50h]
  __int64 v20; // [rsp+40h] [rbp-48h]

  ProcessWin32Process = PsGetProcessWin32Process((__int64)this);
  v5 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v5 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
  }
  v6 = 1;
  if ( (*(_DWORD *)(v5 + 12) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 789);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
  v8 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 || anonymous_namespace_::CheckAllowForeground((__int64)this) )
  {
    if ( (*(_DWORD *)(v8 + 12) & 0x40) == 0 )
    {
      anonymous_namespace_::AppStarting_Set(v8);
    }
    *(_DWORD *)(v5 + 12) |= 0x100u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = PsGetProcessWin32Process((__int64)this);
      if ( v11 )
      {
        v11 &= -(__int64)(*(_QWORD *)v11 != 0LL);
      }
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        gFullLog,
        4u,
        2u,
        0x23u,
        (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
        *(_DWORD *)(v11 + 56));
    }
    gdwPUDFlags |= 0x8000000u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_RECORDER_INITIALIZED,
        4u,
        2u,
        0x24u,
        (LPGUID)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids);
    }
    *(_DWORD *)(v8 + 12) |= 0x100u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v13 = 0;
    }
    if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v20) = *(_DWORD *)(v8 + 56);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        2u,
        0x25u,
        (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
        v20);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetProcessWin32Process((__int64)this);
    v15 = "set";
    if ( (*(_DWORD *)(v8 + 12) & 0x100) == 0 )
    {
      v15 = "NOT set";
    }
    WPP_RECORDER_AND_TRACE_SF_sDD(
      WPP_GLOBAL_Control->Logger,
      v6,
      v14,
      gFullLog,
      v16,
      MessageFlags,
      v18,
      (__int64)MessageGuid,
      v15);
  }
}
