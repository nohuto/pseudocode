/*
 * XREFs of NtSetCursorInputSpace
 * Callers:
 *     <none>
 * Callees:
 *     ?BindMouse@CInputConfig@@QEAAJU_LUID@@@Z
 *     CheckCapability
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtSetCursorInputSpace(struct _LUID a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  struct tagTHREADINFO *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rax
  __int64 *v9; // rsi
  PVOID CurrentProcess; // rax
  CInputConfig *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  ULONG v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // rax

  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  v6 = 0LL;
  gptiCurrent = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v4 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v9 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v8 = *v9;
              v9[2] = 0LL;
              if ( !*(_DWORD *)(v8 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v9);
            }
          }
        }
      }
    }
  }
  CurrentProcess = (PVOID)PsGetCurrentProcess(v4, v3, v5);
  if ( CurrentProcess && CurrentProcess == g_pepDwm )
  {
LABEL_21:
    v12 = CInputConfig::BindMouse(v11, a1);
    if ( v12 >= 0 )
    {
      v6 = 1LL;
      goto LABEL_23;
    }
    goto LABEL_15;
  }
  v12 = CheckCapability(L"shellExperienceComposer");
  if ( v12 >= 0 )
  {
    v18 = PsGetCurrentProcessWin32Process(v14, v13, v15);
    if ( v18 )
    {
      v11 = (CInputConfig *)-*(_QWORD *)v18;
      v18 &= -(__int64)(*(_QWORD *)v18 != 0LL);
    }
    if ( (*(_DWORD *)(v18 + 824) & 0x30) == 0 )
    {
      v16 = 5;
      goto LABEL_16;
    }
    goto LABEL_21;
  }
LABEL_15:
  v16 = RtlNtStatusToDosError(v12);
LABEL_16:
  UserSetLastError(v16);
LABEL_23:
  UserSessionSwitchLeaveCrit(v17);
  return v6;
}
