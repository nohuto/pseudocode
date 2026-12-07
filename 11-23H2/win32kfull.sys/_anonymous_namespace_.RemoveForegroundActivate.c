/*
 * XREFs of _anonymous_namespace_::RemoveForegroundActivate
 * Callers:
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     _anonymous_namespace_::FAllowForegroundActivate
 * Callees:
 *     ?OnFirstActivationAttempted@ForegroundLaunch@@YAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DsDs
 */

char anonymous_namespace_::RemoveForegroundActivate()
{
  char v0; // si
  __int64 v1; // rdi
  char v2; // bp
  char v3; // r15
  int v4; // ebx
  char ThreadId; // al
  const char *v6; // r10
  const char *v7; // r9
  char v8; // dl
  ForegroundLaunch *v10; // rcx
  char v11; // dl
  __int64 v12; // [rsp+20h] [rbp-68h]
  __int64 MessageFlags; // [rsp+28h] [rbp-60h]
  __int64 v14; // [rsp+30h] [rbp-58h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-50h]

  v0 = 1;
  v1 = *(_QWORD *)(gptiCurrent + 432LL);
  if ( (*(_DWORD *)(v1 + 12) & 0x40) != 0 )
  {
    v10 = (ForegroundLaunch *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v11,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        2u,
        0xAu,
        (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    }
    ForegroundLaunch::OnFirstActivationAttempted(v10);
    if ( (*(_DWORD *)(v1 + 12) & 0x40) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 54);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v4 = *(_DWORD *)(gptiCurrent + 496LL);
    ThreadId = (unsigned __int8)PsGetThreadId((PETHREAD)*gptiCurrent);
    v6 = "Yes";
    v7 = "Yes";
    if ( (v4 & 0x20) == 0 )
    {
      v7 = "No";
    }
    if ( (*(_DWORD *)(v1 + 12) & 0x100) == 0 )
    {
      v6 = "No";
    }
    WPP_RECORDER_AND_TRACE_SF_DsDs(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      gFullLog,
      v12,
      MessageFlags,
      v14,
      (__int64)MessageGuid,
      *(_DWORD *)(v1 + 56),
      v6,
      ThreadId,
      v7);
  }
  if ( (*(_DWORD *)(v1 + 12) & 0x100) == 0 && (*(_BYTE *)(gptiCurrent + 496LL) & 0x20) == 0 )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      4u,
      2u,
      0xCu,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
  }
  *(_DWORD *)(gptiCurrent + 496LL) &= ~0x20u;
  *(_DWORD *)(v1 + 12) &= ~0x100u;
  return v0;
}
