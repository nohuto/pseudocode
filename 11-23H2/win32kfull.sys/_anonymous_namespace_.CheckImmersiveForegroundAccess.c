/*
 * XREFs of _anonymous_namespace_::CheckImmersiveForegroundAccess
 * Callers:
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::FAllowForegroundActivate
 * Callees:
 *     IsNonImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall anonymous_namespace_::CheckImmersiveForegroundAccess(__int64 a1, char a2)
{
  __int64 CurrentProcessWin32Process; // rax
  _DWORD *v5; // rsi
  bool v6; // r12
  char v7; // dl
  char v8; // di
  char v9; // cl
  char v10; // al
  char v11; // bl
  __int64 v12; // rax
  unsigned int v13; // r14d
  __int64 v14; // r13
  unsigned int v15; // r15d
  unsigned int *v16; // rax
  unsigned int v17; // r14d
  __int64 v18; // rcx
  unsigned int v19; // ebx
  unsigned int *v20; // rax
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // r8
  USHORT v23; // dx
  __int64 v24; // rcx
  char v26; // dl

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v5 = (_DWORD *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = (_DWORD *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v6 = (unsigned int)IsDesktopApp((__int64)v5) != 0;
  if ( (v5[206] & 0x100) == 0 )
  {
    v8 = 1;
    if ( v5[225] )
    {
      if ( (unsigned int)IsImmersiveAppRestricted((__int64)v5) )
      {
        v9 = a2;
        v10 = a2 | 1;
        v11 = a2 & 0xFE;
        if ( (v9 & 8) != 0 )
        {
          v11 = v10;
        }
        if ( (v11 & 0x10) != 0 )
        {
          a2 = v11 | 2;
        }
        else
        {
          a2 = v11 & 0xFD;
        }
      }
      if ( (a2 & 1) == 0 )
      {
        v12 = *(_QWORD *)(a1 + 16);
        v13 = v5[225];
        v14 = *(_QWORD *)(v12 + 432);
        v15 = *(_DWORD *)(v14 + 900);
        if ( v13 != v15 )
        {
          v16 = (unsigned int *)SGDGetUserSessionState();
          if ( !(unsigned __int8)SeIsParentOfChildAppContainer(*v16, v13, v15) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v8 = 0;
            }
            if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v8,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                gFullLog,
                4u,
                2u,
                0x12u,
                (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
                v5[14],
                *(_DWORD *)(v14 + 56));
            }
            return 0;
          }
        }
      }
      if ( (a2 & 2) != 0 )
      {
        if ( (unsigned int)IsImmersiveAppRestricted((__int64)v5) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1193);
        }
LABEL_42:
        if ( gpqForeground )
        {
          v24 = *(_QWORD *)(gpqForeground + 128LL);
          if ( v24 )
          {
            if ( !IsNonImmersiveBand(v24) )
            {
              v21 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                v8 = 0;
              }
              v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( !v8 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
              {
                return 0;
              }
              v23 = 20;
LABEL_52:
              WPP_RECORDER_AND_TRACE_SF_D(
                v21->Logger,
                v8,
                v22,
                gFullLog,
                4u,
                2u,
                v23,
                (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
                v5[14]);
              return 0;
            }
          }
        }
LABEL_54:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v26 = 0;
        }
        if ( v26 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v26,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            21LL,
            4u,
            2u,
            0x15u,
            (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
        }
        return 1;
      }
      if ( gpqForeground )
      {
        v17 = v5[225];
        if ( *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(gpqForeground) + 432) + 900LL) != v17 )
        {
          v19 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(v18) + 432) + 900LL);
          v20 = (unsigned int *)SGDGetUserSessionState();
          if ( !(unsigned __int8)SeIsParentOfChildAppContainer(*v20, v17, v19) )
          {
            v21 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v8 = 0;
            }
            v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( !v8 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
            {
              return 0;
            }
            v23 = 19;
            goto LABEL_52;
          }
        }
      }
    }
    if ( !v6 )
    {
      goto LABEL_54;
    }
    goto LABEL_42;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      2u,
      0x11u,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      v5[14]);
  }
  return 1;
}
