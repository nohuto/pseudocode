/*
 * XREFs of NtUserChangeDisplaySettings
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CheckAccessEx
 *     DrvLogDiagDisplayChange
 *     HMUnlockObject
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     xxxUserChangeDisplaySettings
 */

__int64 __fastcall NtUserChangeDisplaySettings(_OWORD *a1, _WORD *a2, unsigned int a3, void *a4)
{
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  struct tagTHREADINFO *v10; // rcx
  __int64 v11; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rax
  __int64 *v14; // rbx
  unsigned int v15; // ebx
  char *v16; // rdx
  int v17; // ecx
  int v19[2]; // [rsp+48h] [rbp-A0h] BYREF
  _QWORD v20[10]; // [rsp+50h] [rbp-98h] BYREF

  memset(v20, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v20[1]);
  v19[1] = -1;
  v20[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v20[3]) = 26;
  LOBYTE(v20[6]) = -1;
  v19[0] = 0x2000;
  v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v10 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v14 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v13 = *v14;
              v14[2] = 0LL;
              if ( !*(_DWORD *)(v13 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v14);
            }
          }
        }
      }
    }
  }
  if ( gbVideoInitialized )
  {
    v16 = (char *)gptiCurrent + 432;
    if ( (*((_DWORD *)gptiCurrent + 124) & 0x20000000) != 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 768LL) + 24LL) & 0x10) != 0
      || !CheckAccessEx((int *)(*(_QWORD *)v16 + 896LL), v19, 0) )
    {
      if ( a3 != 34 )
      {
        v17 = 5;
LABEL_19:
        v15 = -1;
        UserSetLastError(v17);
        goto LABEL_23;
      }
    }
    else if ( (a3 & 0x8000000) != 0 )
    {
      v17 = 87;
      goto LABEL_19;
    }
    DrvLogDiagDisplayChange(0LL, 8);
    v15 = xxxUserChangeDisplaySettings(a1, a2, 0LL, a3, a4, UserMode, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v20);
    goto LABEL_23;
  }
  v15 = -1;
LABEL_23:
  UserSessionSwitchLeaveCrit((__int64)v10);
  return v15;
}
