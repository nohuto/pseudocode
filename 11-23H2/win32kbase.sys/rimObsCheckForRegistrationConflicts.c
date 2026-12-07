/*
 * XREFs of rimObsCheckForRegistrationConflicts
 * Callers:
 *     rimObsAddInputObserver
 *     rimObsUpdateInputObserverRegistration
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     rimObsIsObserverTarget
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_ss
 */

char __fastcall rimObsCheckForRegistrationConflicts(__int64 a1, unsigned int a2, int a3, int a4)
{
  char v7; // bp
  __int64 v8; // rbx
  int v9; // ebp
  __int64 v10; // rcx
  __int64 v11; // rcx
  _QWORD *i; // rdi
  _QWORD *v13; // r15
  __int64 v14; // r9
  __int64 v15; // r10
  const char *v16; // r13
  char v17; // si
  char v18; // dl
  char v19; // si
  char v20; // r12
  const char *v21; // rax
  int v23; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+28h] [rbp-70h]
  int v25; // [rsp+30h] [rbp-68h]
  int v26; // [rsp+38h] [rbp-60h]
  char v27; // [rsp+A8h] [rbp+10h]

  v7 = a1;
  if ( a2 > 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 687);
  }
  v8 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v8 + 240));
  v9 = v7 & 2;
  for ( i = *(_QWORD **)(SGDGetUserSessionState(v10) + 336); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(SGDGetUserSessionState(v11) + 336) )
    {
      v17 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v15 = 0LL;
        v18 = 0;
      }
      else
      {
        v18 = 1;
        v15 = 0LL;
      }
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          1u,
          0x26u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
        v15 = 0LL;
      }
      goto LABEL_37;
    }
    v13 = i - 2;
    if ( !v9 )
    {
      break;
    }
    if ( (unsigned int)rimObsIsObserverTarget((_DWORD *)i - 4, a2, a3, a4) )
    {
      v16 = "existing observer exists";
      goto LABEL_16;
    }
LABEL_9:
    ;
  }
  if ( (v13[15] & 2) == 0 || !(unsigned int)rimObsIsObserverTarget((_DWORD *)i - 4, a2, a3, a4) )
  {
    goto LABEL_9;
  }
  v16 = "existing exclusive observer exists";
LABEL_16:
  v19 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v20 = v15;
  }
  v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    PsGetProcessId((PEPROCESS)v13[4]);
    PsGetThreadId((PETHREAD)v13[5]);
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v20,
      v27,
      gBaseLog,
      3u,
      1u,
      0x24u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    v15 = 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v19 = v15;
  }
  if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = "exclusive";
    if ( v9 == (_DWORD)v15 )
    {
      v21 = "shared";
    }
    WPP_RECORDER_AND_TRACE_SF_ss(
      WPP_GLOBAL_Control->Logger,
      v19,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      v14,
      v23,
      v24,
      v25,
      v26,
      v21,
      v16);
    v15 = 0LL;
  }
  v17 = v15;
LABEL_37:
  *(_QWORD *)(v8 + 248) = v15;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 240), 0);
  KeLeaveCriticalRegion();
  return v17;
}
