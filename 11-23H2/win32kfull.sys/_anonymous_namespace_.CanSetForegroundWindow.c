/*
 * XREFs of _anonymous_namespace_::CanSetForegroundWindow
 * Callers:
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 * Callees:
 *     _anonymous_namespace_::CheckCanonicalForegroundAccess
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     _GetProp
 *     IAMThreadAccessGranted
 *     IsDebuggerAttached
 *     IsForegroundLocked
 *     IsNonImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall anonymous_namespace_::CanSetForegroundWindow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r15
  __int64 v6; // r14
  char v7; // dl
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  char v9; // di
  char v10; // r8
  USHORT v11; // dx
  __int64 CurrentProcess; // rax
  __int64 v13; // rcx
  __int64 PtiLastWokenHotKey; // rax
  __int64 v15; // rdx
  char v16; // dl
  int v17; // eax
  char v19; // r14
  const char *v20; // rax
  int v21; // eax

  v4 = a2;
  v6 = *(_QWORD *)(gptiCurrent + 432LL);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) == 15 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        37LL,
        4u,
        2u,
        0x25u,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    }
    return 1LL;
  }
  if ( *(int *)(v6 + 12) < 0 )
  {
    gppiLockSFW = 0LL;
    v8 = WPP_GLOBAL_Control;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 2LL;
    }
    v11 = 38;
LABEL_88:
    WPP_RECORDER_AND_TRACE_SF_(
      v8->Logger,
      v9,
      v10,
      a4,
      4u,
      2u,
      v11,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    return 2LL;
  }
  if ( *(_QWORD *)(gptiCurrent + 464LL) == grpdeskRitInput && (_DWORD)a2 == 31 )
  {
    gppiLockSFW = 0LL;
    v8 = WPP_GLOBAL_Control;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 2LL;
    }
    v11 = 39;
    goto LABEL_88;
  }
  CurrentProcess = PsGetCurrentProcess(grpdeskRitInput, a2);
  if ( (unsigned int)IsProcessDwm(CurrentProcess)
    && **(_WORD **)(*(_QWORD *)(a1 + 136) + 8LL) != *(_WORD *)(gpsi + 900LL) )
  {
    v8 = WPP_GLOBAL_Control;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 2LL;
    }
    v11 = 40;
    goto LABEL_88;
  }
  if ( !gfDebugForegroundIgnoreDebugPort )
  {
    if ( (unsigned int)IsDebuggerAttached(v6) && IsNonImmersiveBand(a1) )
    {
      v8 = WPP_GLOBAL_Control;
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 2LL;
      }
      v11 = 41;
      goto LABEL_88;
    }
    if ( gpqForeground )
    {
      v13 = *(_QWORD *)(gpqForeground + 128LL);
      if ( v13 )
      {
        if ( (unsigned int)IsDebuggerAttached(*(_QWORD *)(*(_QWORD *)(v13 + 16) + 432LL)) && IsNonImmersiveBand(a1) )
        {
          v8 = WPP_GLOBAL_Control;
          v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
          v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            return 2LL;
          }
          v11 = 42;
          goto LABEL_88;
        }
      }
    }
  }
  v9 = 1;
  if ( gptiCurrent == GetProp(a1, gatomBrokeredForeground, 1u) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 2LL;
    }
    v11 = 43;
    goto LABEL_88;
  }
  if ( v6 == gppiScreenSaver )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 2LL;
    }
    v11 = 44;
    goto LABEL_88;
  }
  PtiLastWokenHotKey = CInputGlobals::GetPtiLastWokenHotKey(gpInputGlobals);
  if ( PtiLastWokenHotKey
    && *(_QWORD *)(PtiLastWokenHotKey + 432) == *(_QWORD *)(gptiCurrent + 432LL)
    && !(unsigned int)IsForegroundLocked()
    && (unsigned int)IsDesktopApp(v15) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 2LL;
    }
    v11 = 45;
    goto LABEL_88;
  }
  if ( !anonymous_namespace_::CheckImmersiveForegroundAccess(a1, v4) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    if ( v16 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        46LL,
        4u,
        2u,
        0x2Eu,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    }
    if ( *(_QWORD *)(gptiCurrent + 464LL) == grpdeskRitInput )
    {
      LOBYTE(v17) = IAMThreadAccessGranted(gptiCurrent);
      if ( v17 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1645);
      }
    }
    return 1LL;
  }
  v19 = anonymous_namespace_::CheckCanonicalForegroundAccess(v4);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
  }
  if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v20 = "HasRight";
    if ( !v19 )
    {
      v20 = "NoRights";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v9,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      2u,
      0x2Fu,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      v20);
  }
  if ( v19 )
  {
    return 2LL;
  }
  if ( *(_QWORD *)(gptiCurrent + 464LL) == grpdeskRitInput )
  {
    LOBYTE(v21) = IAMThreadAccessGranted(gptiCurrent);
    if ( v21 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1663);
    }
  }
  return 0LL;
}
