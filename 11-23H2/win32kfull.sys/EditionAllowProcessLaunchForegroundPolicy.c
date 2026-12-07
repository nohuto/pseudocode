/*
 * XREFs of EditionAllowProcessLaunchForegroundPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoPushLockSh@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall EditionAllowProcessLaunchForegroundPolicy(int a1)
{
  __int64 v2; // r9
  char v3; // bl
  char v5; // bl
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // dl
  char v8; // r8
  __int64 v9; // r9
  const struct tagTHREADINFO *v10; // rax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // r9
  PULONG_PTR PushLock; // [rsp+58h] [rbp+10h] BYREF

  CAutoPushLockSh::CAutoPushLockSh((CAutoPushLockSh *)&PushLock, (struct _EX_PUSH_LOCK *)&qword_1C0365628);
  if ( byte_1C035F1A4 )
  {
    ExReleasePushLockSharedEx(PushLock, 0);
    KeLeaveCriticalRegion();
    v3 = 1;
    if ( a1 == 1 )
    {
      return 1LL;
    }
    if ( a1 == 2 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v7 = 0;
      }
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v7 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 1LL;
      }
      v9 = 40LL;
      goto LABEL_34;
    }
    if ( a1 != 3 )
    {
      LODWORD(PushLock) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 896);
    }
    v10 = PtiCurrentShared();
    LOBYTE(v11) = IAMThreadAccessGranted(v10);
    if ( v11 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v7 = 0;
      }
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v7 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 1LL;
      }
      v9 = 41LL;
      goto LABEL_34;
    }
    if ( CanForceForeground(*(const struct tagPROCESSINFO **)(v12 + 432)) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v7 = 0;
      }
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v7 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 1LL;
      }
      v9 = 42LL;
LABEL_34:
      WPP_RECORDER_AND_TRACE_SF_(
        v6->Logger,
        v7,
        v8,
        v9,
        4u,
        2u,
        v9,
        (LPGUID)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids);
      return 1LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v3 = 0;
    }
    if ( v3 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v13,
        3u,
        2u,
        0x2Bu,
        (LPGUID)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids);
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v2,
        3u,
        2u,
        0x27u,
        (LPGUID)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids);
    }
    ExReleasePushLockSharedEx(PushLock, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
