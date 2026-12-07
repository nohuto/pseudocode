/*
 * XREFs of _anonymous_namespace_::CheckAllowForeground
 * Callers:
 *     ?ApplyForegroundPolicyConsole@ForegroundLaunch@@YAXPEAU_EPROCESS@@@Z
 *     _anonymous_namespace_::ApplyForegroundPolicy
 *     EditionPushExitingAppForegroundPolicy
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     _anonymous_namespace_::HasLegacyForegroundActivateRight
 *     IsShellProcess
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall anonymous_namespace_::CheckAllowForeground(__int64 a1)
{
  char v1; // di
  int v2; // r15d
  unsigned int v3; // r12d
  int v4; // esi
  void *ProcessInheritedFromUniqueProcessId; // r14
  int ProcessSessionId; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  const struct tagPROCESSINFO *ProcessWin32Process; // rax
  const struct tagPROCESSINFO *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int8 v15; // al
  __int64 v16; // rax
  PACCESS_TOKEN v17; // rax
  void *v18; // r14
  unsigned int v19; // eax
  char v20; // dl
  unsigned int *v21; // rax
  __int64 v22; // rax
  PEPROCESS Process; // [rsp+88h] [rbp+48h] BYREF
  _LUID AuthenticationId; // [rsp+90h] [rbp+50h] BYREF
  __int64 v26; // [rsp+98h] [rbp+58h]

  v1 = 0;
  v2 = 1;
  AuthenticationId = 0LL;
  Process = 0LL;
  v3 = 0;
  v4 = 0;
  ProcessInheritedFromUniqueProcessId = (void *)PsGetProcessInheritedFromUniqueProcessId(a1);
  while ( 1 )
  {
    if ( PsLookupProcessByProcessId(ProcessInheritedFromUniqueProcessId, &Process) < 0 )
    {
      goto LABEL_27;
    }
    ProcessSessionId = PsGetProcessSessionId((__int64)Process);
    if ( ProcessSessionId != *(_DWORD *)SGDGetUserSessionState(v9, v8, v10) )
    {
      break;
    }
    ProcessWin32Process = (const struct tagPROCESSINFO *)PsGetProcessWin32Process((__int64)Process);
    v12 = ProcessWin32Process;
    if ( !ProcessWin32Process || !*(_QWORD *)ProcessWin32Process )
    {
      ObfDereferenceObject(Process);
LABEL_27:
      if ( anonymous_namespace_::HasLegacyForegroundActivateRight(a1) )
      {
        v4 = 1;
      }
      goto LABEL_29;
    }
    if ( !v2 )
    {
      if ( (unsigned int)IsShellProcess((__int64)ProcessWin32Process) )
      {
        goto LABEL_39;
      }
      v14 = *(_QWORD *)(v13 + 664);
      if ( v14 )
      {
        if ( (*(_DWORD *)(v14 + 64) & 4) != 0 )
        {
          goto LABEL_39;
        }
      }
    }
    v15 = CanForceForeground(v12);
    v4 = v15;
    if ( !v15 )
    {
      v16 = *((_QWORD *)v12 + 41);
      if ( v16 && (*(_DWORD *)(v16 + 496) & 0x20) != 0 )
      {
        v4 = 1;
      }
      else
      {
        v26 = PsGetProcessInheritedFromUniqueProcessId((__int64)Process);
        ProcessInheritedFromUniqueProcessId = (void *)v26;
        if ( v2 )
        {
          v2 = 0;
          v17 = PsReferencePrimaryToken(Process);
          v18 = v17;
          if ( v17 )
          {
            if ( SeQueryAuthenticationIdToken(v17, &AuthenticationId) >= 0 )
            {
              if ( AuthenticationId.LowPart == luidSystem[0] && AuthenticationId.HighPart == luidSystem[1] )
              {
                *((_DWORD *)v12 + 3) |= 0x80000u;
                v4 = 1;
              }
              else
              {
                v4 = 0;
              }
            }
            ObfDereferenceObject(v18);
          }
          ProcessInheritedFromUniqueProcessId = (void *)v26;
        }
      }
    }
    ObfDereferenceObject(Process);
    if ( v4 )
    {
      return 1;
    }
    v19 = v3++;
    if ( v19 >= 5 )
    {
      goto LABEL_29;
    }
  }
  v21 = (unsigned int *)UPDWORDPointer(0x2000LL);
  if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(gpInputGlobals, *v21) )
  {
    v4 = 1;
  }
  else if ( v2 )
  {
    v22 = PsGetProcessWin32Process(a1);
    if ( v22 )
    {
      if ( *(_QWORD *)v22 && (*(_BYTE *)(v22 + 12) & 1) != 0 )
      {
        v4 = 1;
      }
    }
  }
LABEL_39:
  ObfDereferenceObject(Process);
LABEL_29:
  if ( v4 )
  {
    return 1;
  }
  if ( gptiForeground
    && *(_DWORD *)(gptiForeground + 640LL) <= 0x400u
    && (*(_DWORD *)(gptiForeground + 656LL) & 0x40) != 0 )
  {
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v20 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        105LL,
        4u,
        2u,
        0x69u,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    }
    return 1;
  }
  return v1;
}
