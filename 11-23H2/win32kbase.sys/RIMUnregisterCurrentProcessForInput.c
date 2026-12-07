/*
 * XREFs of RIMUnregisterCurrentProcessForInput
 * Callers:
 *     RIMOnProcessDestroy
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnregisterForInput
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMUnregisterCurrentProcessForInput(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v5; // rdx
  __int64 v6; // r15
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // dl
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  __int64 *i; // r14
  __int64 v13; // rax
  _QWORD *v14; // rdi
  char v15; // dl
  __int64 v16; // rcx
  _QWORD *v18; // rdi
  _QWORD *v19; // rax
  _QWORD *v20; // rsi
  char v21; // dl
  __int64 Logger; // rcx
  __int64 v23; // [rsp+40h] [rbp-20h]
  _QWORD *v24; // [rsp+50h] [rbp-10h] BYREF
  _QWORD **v25; // [rsp+58h] [rbp-8h]

  v3 = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1, a2, a3);
  v5 = (__int64 *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = (__int64 *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v6 = *v5;
  v7 = WPP_GLOBAL_Control;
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
      0x12u,
      (GUID *)&WPP_ac32a586e8cb36254fb1fb045aefff6a_Traceguids);
  }
  v25 = &v24;
  v24 = &v24;
  v9 = SGDGetUserSessionState(v7);
  RIMLockExclusive((PULONG_PTR)(v9 + 240));
  for ( i = *(__int64 **)(SGDGetUserSessionState(v10) + 304);
        i != (__int64 *)(SGDGetUserSessionState(v11) + 304);
        i = (__int64 *)*i )
  {
    if ( !*((_BYTE *)i + 64) && !*((_BYTE *)i + 65) && i[2] == v6 )
    {
      v18 = i + 99;
      if ( (__int64 *)i[100] != i + 99 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1411);
      }
      if ( (_QWORD *)*v18 != v18 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1412);
      }
      v3 = ObReferenceObjectByPointer(i - 2, 3u, ExRawInputManagerObjectType, 0);
      if ( v3 < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1418);
      }
      v19 = v25;
      if ( *v25 != &v24 )
      {
        __fastfail(3u);
      }
      i[100] = (__int64)v25;
      v11 = &v24;
      *v18 = &v24;
      *v19 = v18;
      v25 = (_QWORD **)(i + 99);
    }
  }
  v13 = SGDGetUserSessionState(v11);
  *(_QWORD *)(v13 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 240), 0);
  KeLeaveCriticalRegion();
  v14 = v24;
  while ( v14 != &v24 )
  {
    v20 = v14 - 101;
    v3 = RIMUnregisterForInput((char *)*(v14 - 92));
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v21 = 0;
      }
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Logger = WPP_GLOBAL_Control->Logger;
        LODWORD(v23) = v3;
        WPP_RECORDER_AND_TRACE_SF_d(
          Logger,
          v21,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x13u,
          (GUID *)&WPP_ac32a586e8cb36254fb1fb045aefff6a_Traceguids,
          v23);
      }
      v3 = 0;
    }
    v14 = (_QWORD *)*v14;
    ObfDereferenceObject(v20);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = WPP_GLOBAL_Control->Logger;
    LODWORD(v23) = v3;
    WPP_RECORDER_AND_TRACE_SF_d(
      v16,
      v15,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x14u,
      (GUID *)&WPP_ac32a586e8cb36254fb1fb045aefff6a_Traceguids,
      v23);
  }
  return (unsigned int)v3;
}
