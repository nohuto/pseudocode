/*
 * XREFs of RIMGetLastInvertedPenTime
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_i
 */

unsigned __int64 RIMGetLastInvertedPenTime()
{
  unsigned __int64 v0; // rsi
  WPP_TRACE_CONTROL_BLOCK *v1; // rcx
  char v2; // bl
  char v3; // dl
  __int64 v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rcx
  _QWORD **v7; // r14
  _QWORD *i; // rdi
  __int64 v9; // rax
  int v10; // r9d
  int v12; // [rsp+28h] [rbp-50h]

  v0 = 0LL;
  v1 = WPP_GLOBAL_Control;
  v2 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v3 = 0;
  }
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x99u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v4 = SGDGetUserSessionState(v1);
  RIMLockExclusive((PULONG_PTR)(v4 + 240));
  v7 = (_QWORD **)(SGDGetUserSessionState(v5) + 304);
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    v6 = i - 2;
    if ( i == (_QWORD *)16 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4904);
    }
    else if ( (*((_DWORD *)v6 + 21) & 4) != 0 && v6[100] > v0 )
    {
      v0 = v6[100];
    }
  }
  v9 = SGDGetUserSessionState(v6);
  *(_QWORD *)(v9 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 240), 0);
  KeLeaveCriticalRegion();
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v2 = 0;
  }
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_i(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      v10,
      4u,
      v12,
      0x9Au,
      (LPGUID)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  return v0;
}
