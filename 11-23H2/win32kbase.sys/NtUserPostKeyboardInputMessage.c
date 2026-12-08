/*
 * XREFs of NtUserPostKeyboardInputMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleLeftRightVKs@CKeyboardProcessor@@SAEE@Z
 *     ApiSetEditionPostKeyboardInputMessage
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserPostKeyboardInputMessage(unsigned int a1, ULONG64 a2, __int64 a3)
{
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  struct tagTHREADINFO *v8; // rcx
  __int64 v9; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rax
  char v12; // al
  __int64 *v13; // rbx
  PVOID CurrentProcess; // rax
  __int64 v15; // rcx
  BOOL v16; // edx
  char v18; // al
  __int16 v19; // r10
  __int64 v20; // r8
  __int16 v21; // r9
  __int16 v22; // r11
  unsigned __int32 v23; // ebx
  ULONG v24; // eax
  __int64 v25; // rcx
  __int64 v26; // [rsp+38h] [rbp-80h]
  __int64 v27; // [rsp+40h] [rbp-78h]
  __int128 v28; // [rsp+68h] [rbp-50h]
  int v29; // [rsp+78h] [rbp-40h]

  v6 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8, v7, v9);
    if ( CurrentProcessWin32Process )
    {
      v8 = (struct tagTHREADINFO *)-*(_QWORD *)CurrentProcessWin32Process;
      v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v11 = v7 & CurrentProcessWin32Process;
      if ( v11 )
      {
        if ( (*(_DWORD *)(v11 + 12) & 0x8000) != 0 )
        {
          v8 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v12 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v12 = 0;
          }
          if ( v12 )
          {
            while ( 1 )
            {
              v13 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v13[2] = 0LL;
              if ( !*(_DWORD *)(*v13 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v13);
            }
          }
        }
      }
    }
  }
  CurrentProcess = (PVOID)PsGetCurrentProcess(v8, v7, v9);
  v16 = 0;
  if ( CurrentProcess )
  {
    v16 = CurrentProcess == g_pepDwm;
  }
  if ( v16 )
  {
    if ( a2 + 20 < a2 || a2 + 20 > MmUserProbeAddress )
    {
      a2 = MmUserProbeAddress;
    }
    v28 = *(_OWORD *)a2;
    v29 = *(_DWORD *)(a2 + 16);
    v18 = CKeyboardProcessor::HandleLeftRightVKs(*(_QWORD *)(a2 + 8));
    LOWORD(v27) = v19;
    LODWORD(v26) = v20;
    v23 = ApiSetEditionPostKeyboardInputMessage(a1, v18, v20, v28, v22, v21, v29, v26, v27, a3);
    v24 = RtlNtStatusToDosError(v23);
    UserSetLastError(v24);
    UserSessionSwitchLeaveCrit(v25);
    return v23;
  }
  else
  {
    UserSessionSwitchLeaveCrit(v15);
    return 3221225506LL;
  }
}
