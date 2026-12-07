/*
 * XREFs of NtMapVisualRelativePoints
 * Callers:
 *     <none>
 * Callees:
 *     ?KernelMapVisualRelativePoint@@YAJ_J0PEBUVisualPoint@@PEAU1@@Z
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserGetLastError
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall NtMapVisualRelativePoints(char *a1, char *a2, unsigned int a3, unsigned __int64 a4, char *Address)
{
  char v6; // si
  struct tagTHREADINFO *v7; // rax
  ULONG64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  __int64 CurrentProcessWin32Process; // rax
  ULONG64 v12; // rax
  char v13; // al
  __int64 *i; // rdi
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  unsigned __int64 v16; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v18; // rax
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  unsigned int j; // edi
  NTSTATUS v21; // eax
  int v22; // edi
  ULONG v23; // eax
  char v24; // r15
  __int64 v26; // [rsp+40h] [rbp-78h]
  int v27; // [rsp+50h] [rbp-68h]

  v6 = 1;
  v7 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9, v8, v10);
    if ( CurrentProcessWin32Process )
    {
      v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v12 = v8 & CurrentProcessWin32Process;
      if ( v12 )
      {
        if ( (*(_DWORD *)(v12 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v13 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v13 = 0;
          }
          if ( v13 )
          {
            for ( i = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                  gpSharedUserCritDeferredUnlockListHead;
                  i = (__int64 *)gpSharedUserCritDeferredUnlockListHead )
            {
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)i[2];
              i[2] = 0LL;
              if ( !*(_DWORD *)(*i + 8) )
              {
                v27 = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*i);
            }
          }
        }
      }
    }
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (LOBYTE(v8) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(v8) = 0;
  }
  LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_ii(
      WPP_GLOBAL_Control->Logger,
      v8,
      v10,
      gBaseLog,
      4u,
      2u,
      0xAu,
      &WPP_9dece627d9463f2f24203584ea44f4d2_Traceguids,
      a1,
      a2,
      v27);
  }
  v16 = 8LL * a3;
  if ( v16 > 0xFFFFFFFF )
  {
    v22 = 0;
    UserSetLastError(8);
  }
  else
  {
    if ( (_DWORD)v16 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v15, v8, v10);
      v10 = a4;
      if ( ((CurrentProcessWow64Process == 0 ? 3 : 0) & (unsigned __int8)a4) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v15 = (WPP_TRACE_CONTROL_BLOCK *)(a4 + (unsigned int)v16);
      v8 = MmUserProbeAddress;
      if ( (unsigned __int64)v15 > MmUserProbeAddress || (unsigned __int64)v15 < a4 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    v18 = PsGetCurrentProcessWow64Process(v15, v8, v10);
    ProbeForWrite(Address, (unsigned int)v16, v18 != 0 ? 1 : 4);
    for ( j = 0; j != a3; ++j )
    {
      v21 = KernelMapVisualRelativePoint(
              a1,
              a2,
              (const struct VisualPoint *)(a4 + 8LL * j),
              (struct VisualPoint *)&Address[8 * j]);
      if ( v21 < 0 )
      {
        v22 = 0;
        v23 = RtlNtStatusToDosError(v21);
        UserSetLastError(v23);
        goto LABEL_34;
      }
    }
    v22 = 1;
  }
LABEL_34:
  if ( !v22 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = UserGetLastError();
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v6,
        v24,
        gBaseLog,
        2u,
        2u,
        0xBu,
        &WPP_9dece627d9463f2f24203584ea44f4d2_Traceguids,
        v26);
    }
  }
  UserSessionSwitchLeaveCrit((__int64)v19);
  return v22;
}
