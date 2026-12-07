/*
 * XREFs of Command_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Command_CreateCommandWatchdogTimer
 *     Command_IsProxyCommandRing
 *     DynamicLock_Create
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilCommand_Create
 */

__int64 __fastcall Command_Create(__int64 a1, __int64 a2, __int64 *a3)
{
  int CommandWatchdogTimer; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  char IsProxyCommandRing; // al
  __int64 *v10; // r9
  int v12; // [rsp+28h] [rbp-48h]
  int v13; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+34h] [rbp-3Ch]
  int v15; // [rsp+44h] [rbp-2Ch]
  int v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+4Ch] [rbp-24h]
  __int64 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]
  void *v20; // [rsp+60h] [rbp-10h]
  __int64 v21; // [rsp+90h] [rbp+20h] BYREF

  v21 = a1;
  v20 = off_1C00651F8;
  v18 = *(_QWORD *)(a2 + 8);
  v21 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v19 = 0LL;
  v13 = 56;
  v16 = 1;
  v17 = 1;
  CommandWatchdogTimer = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01023 + 1656))(
                           WdfDriverGlobals,
                           &v13,
                           &v21);
  if ( CommandWatchdogTimer < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = CommandWatchdogTimer;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a2 + 72),
        2u,
        7u,
        0xAu,
        (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
        v12);
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
           WdfDriverGlobals,
           v21,
           off_1C00651F8);
    *(_QWORD *)v6 = v21;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a2 + 72),
        5u,
        7u,
        0xBu,
        (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
        v21);
    }
    *(_QWORD *)(v6 + 8) = a2;
    CommandWatchdogTimer = XilCommand_Create(v6);
    if ( CommandWatchdogTimer >= 0 )
    {
      IsProxyCommandRing = Command_IsProxyCommandRing(v6, v7, v8, v6 + 112);
      CommandWatchdogTimer = DynamicLock_Create(v21, *(void **)(a2 + 72), IsProxyCommandRing != 0, v10);
      if ( CommandWatchdogTimer >= 0 )
      {
        CommandWatchdogTimer = Command_CreateCommandWatchdogTimer((_QWORD *)v6);
        if ( CommandWatchdogTimer >= 0 )
        {
          *(_DWORD *)(v6 + 36) = 1;
          *a3 = v6;
        }
      }
    }
  }
  return (unsigned int)CommandWatchdogTimer;
}
