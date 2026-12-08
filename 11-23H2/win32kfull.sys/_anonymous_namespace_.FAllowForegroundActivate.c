/*
 * XREFs of _anonymous_namespace_::FAllowForegroundActivate
 * Callers:
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 * Callees:
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     _anonymous_namespace_::RemoveForegroundActivate
 *     IAMThreadAccessGranted
 *     IsForegroundLocked
 *     IsImmersiveBandOrShellManaged
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_Dq
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall anonymous_namespace_::FAllowForegroundActivate(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // r9
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // bl
  char v6; // r8
  USHORT v7; // dx
  __int64 v8; // rcx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // bl
  char v11; // r8
  USHORT v12; // dx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // dl
  char v15; // r8
  __int64 v16; // r9
  int v18; // eax
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // bl
  char v21; // r8
  int v22; // eax
  USHORT v23; // dx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  int v27; // r9d
  char v28; // bl
  int v29; // [rsp+20h] [rbp-48h]

  v2 = *(_QWORD *)(gptiCurrent + 432LL);
  if ( !anonymous_namespace_::RemoveForegroundActivate() )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v5 = 0;
    }
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v7 = 28;
    goto LABEL_89;
  }
  if ( *(_QWORD *)(gptiCurrent + 464LL) != grpdeskRitInput
    || gpqForeground == *(_QWORD *)(gptiCurrent + 440LL)
    || (unsigned int)IsForegroundLocked() )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v5 = 0;
    }
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v7 = 29;
LABEL_89:
    WPP_RECORDER_AND_TRACE_SF_(
      v4->Logger,
      v5,
      v6,
      v3,
      4u,
      2u,
      v7,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    return 0;
  }
  v8 = *(_QWORD *)(a1 + 40);
  if ( (*(_BYTE *)(v8 + 27) & 8) != 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v12 = 30;
    goto LABEL_28;
  }
  if ( *(_DWORD *)(v8 + 236) != 15 )
  {
    if ( *(int *)(v2 + 12) < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v14 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 1;
      }
      v16 = 32LL;
      goto LABEL_37;
    }
    if ( (unsigned int)IsImmersiveBroker(v2)
      && (unsigned int)IsImmersiveBandOrShellManaged(a1)
      && (*(_DWORD *)(a1 + 320) & 0x800) == 0 )
    {
      LOBYTE(v18) = IAMThreadAccessGranted(gptiCurrent);
      if ( v18 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1380);
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v20 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v20 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0;
      }
      v22 = *(_DWORD *)(v2 + 12);
      v23 = 33;
    }
    else
    {
      if ( !(unsigned int)IsImmersiveBroker(v2)
        || !gpqForeground
        || (v24 = *(_QWORD *)(gpqForeground + 128LL)) == 0
        || !(unsigned int)IsImmersiveBandOrShellManaged(v24) )
      {
        if ( !anonymous_namespace_::CheckImmersiveForegroundAccess(a1, 2) )
        {
          LOBYTE(v26) = IAMThreadAccessGranted(gptiCurrent);
          if ( v26 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1400);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v28 = 0;
          }
          if ( v28 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_Dq(
              WPP_GLOBAL_Control->Logger,
              v28,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              v27,
              v29,
              2u,
              0x23u,
              (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
              *(_DWORD *)(v2 + 56));
          }
          return 0;
        }
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v14 = 0;
        }
        v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v14 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return 1;
        }
        v16 = 36LL;
LABEL_37:
        WPP_RECORDER_AND_TRACE_SF_(
          v13->Logger,
          v14,
          v15,
          v16,
          4u,
          2u,
          v16,
          (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
        return 1;
      }
      LOBYTE(v25) = IAMThreadAccessGranted(gptiCurrent);
      if ( v25 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1391);
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v20 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v20 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0;
      }
      v22 = *(_DWORD *)(v2 + 56);
      v23 = 34;
    }
    WPP_RECORDER_AND_TRACE_SF_D(
      v19->Logger,
      v20,
      v21,
      gFullLog,
      4u,
      2u,
      v23,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      v22);
    return 0;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    return 0;
  }
  v12 = 31;
LABEL_28:
  WPP_RECORDER_AND_TRACE_SF_q(
    v9->Logger,
    v10,
    v11,
    v3,
    4u,
    2u,
    v12,
    (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
    *(_QWORD *)a1);
  return 0;
}
