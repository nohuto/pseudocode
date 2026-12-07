/*
 * XREFs of ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callers:
 *     ?PowerOffSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PowerOnSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@W4_POWERON_LOC@@@Z
 * Callees:
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     __security_check_cookie
 *     CitDisplayPowerChange
 *     EtwTraceDisplayChange
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall UpdateSessionPowerState(__int64 a1, enum POWER_MONITOR_REQUEST_REASON a2)
{
  int v3; // edi
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // ecx
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rdx
  struct tagTHREADINFO *v20; // rcx
  __int64 v21; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v23; // rax
  __int64 *v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 InputBuffer; // [rsp+38h] [rbp-50h] BYREF
  int v29; // [rsp+40h] [rbp-48h]
  char v30; // [rsp+44h] [rbp-44h]
  bool v31; // [rsp+45h] [rbp-43h]
  __int16 v32; // [rsp+46h] [rbp-42h]
  enum POWER_MONITOR_REQUEST_REASON v33; // [rsp+48h] [rbp-40h]

  v32 = 0;
  v3 = a1;
  v4 = *(_DWORD *)SGDGetUserSessionState(a1);
  *(_DWORD *)(SGDGetUserSessionState(v5) + 3016) = v4;
  v7 = *(_DWORD *)(SGDGetUserSessionState(v6) + 3080);
  *(_DWORD *)(SGDGetUserSessionState(v8) + 3076) = v7;
  *(_DWORD *)(SGDGetUserSessionState(v9) + 3080) = v3 != 0;
  v10 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
        * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
      - *(_QWORD *)(SGDGetUserSessionState((unsigned __int64)SharedUserData.TickCountMultiplier << 32) + 3032);
  *(_QWORD *)(SGDGetUserSessionState(v11) + 3024) = v10;
  v12 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
  *(_QWORD *)(SGDGetUserSessionState(v12) + 3032) = (v12 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  if ( gProtocolType )
  {
    *(_WORD *)(SGDGetUserSessionState(v13) + 3084) = 0;
  }
  else
  {
    *(_WORD *)(SGDGetUserSessionState(v13) + 3084) = 1;
  }
  *(_DWORD *)(SGDGetUserSessionState(v14) + 2952) = v3;
  UpdateAdaptiveSessionState();
  UserSessionSwitchLeaveCrit(v15);
  InputBuffer = 19LL;
  v17 = *(_DWORD *)SGDGetUserSessionState(v16);
  v31 = gProtocolType == 0;
  v29 = v17;
  v30 = v3;
  v33 = a2;
  ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x14u, 0LL, 0);
  v18 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v18;
  if ( v18 )
  {
    *((_DWORD *)v18 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v20, v19, v21);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v20 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v24 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v23 = *v24;
              v24[2] = 0LL;
              if ( !*(_DWORD *)(v23 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v24);
            }
          }
        }
      }
    }
  }
  EtwTraceDisplayChange((__int64)v20);
  SGDGetUserSessionState(v25);
  v27 = SGDGetUserSessionState(v26);
  CitDisplayPowerChange(v27 + 3016);
}
