/*
 * XREFs of ?OnFirstActivationAttempted@ForegroundLaunch@@YAXXZ
 * Callers:
 *     _anonymous_namespace_::RemoveForegroundActivate
 * Callees:
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     _anonymous_namespace_::AppStarting_Clear
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall ForegroundLaunch::OnFirstActivationAttempted(ForegroundLaunch *this)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v2; // rbx
  __int64 v3; // rbp
  __int64 v4; // rax
  _QWORD *v5; // rcx
  char v6; // di
  __int64 v7; // rsi
  PULONG_PTR PushLock; // [rsp+A8h] [rbp+10h] BYREF

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(this);
  v2 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v2 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( (*(_DWORD *)(v2 + 12) & 0x40) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 613);
  }
  v3 = *(int *)(v2 + 56);
  CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&PushLock, (struct _EX_PUSH_LOCK *)&qword_1C0365628);
  v4 = 5LL;
  v5 = &unk_1C0364268;
  v6 = 1;
  while ( *v5 != v3 )
  {
    v4 = (unsigned int)(v4 + 1);
    v5 += 3;
    if ( (unsigned int)v4 >= 0xF )
    {
      goto LABEL_8;
    }
  }
  v7 = 3 * v4;
  if ( *((_DWORD *)&unk_1C03641F0 + 6 * v4 + 2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 628);
  }
  if ( *((_DWORD *)&unk_1C03641F0 + 2 * v7 + 3) == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
    }
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        2u,
        0x1Cu,
        (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
        v3);
    }
    PsSetProcessPriorityByClass(*(_QWORD *)v2, 0LL);
  }
  *(_OWORD *)((char *)&unk_1C03641F0 + 8 * v7) = 0LL;
  *((_QWORD *)&unk_1C03641F0 + v7 + 2) = 0LL;
LABEL_8:
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
  anonymous_namespace_::AppStarting_Clear(v2);
}
