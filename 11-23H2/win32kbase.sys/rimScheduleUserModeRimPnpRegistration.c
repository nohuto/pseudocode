/*
 * XREFs of rimScheduleUserModeRimPnpRegistration
 * Callers:
 *     UserActivateMITInputProcessing
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void rimScheduleUserModeRimPnpRegistration()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  char v1; // dl
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 **v5; // rdi
  __int64 *i; // rbx
  __int64 v7; // rax
  char v8; // dl

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v1 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v1 = 0;
  }
  if ( v1 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x35u,
      (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids);
  }
  v2 = SGDGetUserSessionState(v0);
  RIMLockExclusive((PULONG_PTR)(v2 + 240));
  v5 = (__int64 **)(SGDGetUserSessionState(v3) + 304);
  for ( i = *v5; i != (__int64 *)v5; i = (__int64 *)*i )
  {
    if ( !*((_BYTE *)i + 65) && !*((_BYTE *)i + 64) && *((_BYTE *)i + 376) )
    {
      if ( *((_DWORD *)i + 260) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1765);
      }
      if ( (*((_DWORD *)i + 17) & 0x20) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1766);
      }
      ZwSetEvent((HANDLE)i[41], 0LL);
    }
  }
  v7 = SGDGetUserSessionState(v4);
  *(_QWORD *)(v7 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 240), 0);
  KeLeaveCriticalRegion();
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x36u,
      (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids);
  }
}
