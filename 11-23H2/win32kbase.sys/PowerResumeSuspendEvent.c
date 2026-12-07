/*
 * XREFs of PowerResumeSuspendEvent
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     __security_check_cookie
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall PowerResumeSuspendEvent(__int64 a1, char a2, char a3)
{
  char v4; // di
  unsigned int *v6; // rax
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v13; // rbx
  __int64 v14; // rax
  unsigned __int32 v15; // edi
  __int64 InputBuffer; // [rsp+38h] [rbp-30h] BYREF
  int v17; // [rsp+40h] [rbp-28h]
  int v18; // [rsp+44h] [rbp-24h]
  int v19; // [rsp+48h] [rbp-20h]

  v4 = a1;
  if ( !gbNonServiceSession && a2 )
  {
    return *(_BYTE *)(SGDGetUserSessionState(a1) + 712) != 0 ? 0x103 : 0;
  }
  InputBuffer = 90LL;
  v17 = 0;
  v6 = (unsigned int *)SGDGetUserSessionState(a1);
  v7 = *v6;
  v19 = *v6;
  if ( v4 )
  {
    v18 = 0;
  }
  else
  {
    v18 = (a3 != 0) + 1;
  }
  UserSessionSwitchLeaveCrit(v7);
  v15 = ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x14u, 0LL, 0);
  if ( v15 && v15 != 259 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2078);
  }
  v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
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
          v14 = *v13;
          v13[2] = 0LL;
          if ( !*(_DWORD *)(v14 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v13);
        }
      }
    }
  }
  return v15;
}
