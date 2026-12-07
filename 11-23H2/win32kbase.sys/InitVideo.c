/*
 * XREFs of InitVideo
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     xxxRemoteConnect
 * Callees:
 *     ?DispBrokerUpdateKernelDisplayPolicies@@YAXXZ
 *     _guard_dispatch_icall_nop
 *     DrvCloseGraphicsDevices
 *     DrvInitConsole
 *     DrvSetDisplayConfig
 *     GreUpdateSharedDevCaps
 *     InitUserScreen
 *     UpdateExternalMonitorConnectedStatus
 */

struct _MDEV *__fastcall InitVideo(__int64 a1)
{
  __int16 v1; // di
  int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // rcx
  struct _MDEV *v10; // [rsp+98h] [rbp+10h] BYREF

  v1 = gProtocolType;
  v10 = 0LL;
  v2 = 0;
  if ( (int)DrvInitConsole(a1) < 0 )
  {
    return 0LL;
  }
  if ( !gbNonServiceSession && !gbFirstConnectionDone )
  {
    gProtocolType = -1;
    *(_DWORD *)(SGDGetUserSessionState(v4) + 508) = 0xFFFF;
    v2 = 1;
    *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v9) + 24) + 1232LL) = 0;
  }
  DispBrokerUpdateKernelDisplayPolicies();
  if ( (int)DrvSetDisplayConfig(0, 0LL, 0x98Fu, 0x802u, 0LL, 0, 0LL, 0LL, 0LL, &v10, 0LL, 0LL, 0LL, 0LL, a1, 0LL) < 0 )
  {
    return 0LL;
  }
  if ( !gProtocolType )
  {
    UpdateExternalMonitorConnectedStatus(1);
  }
  *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v5) + 24) + 1232LL) = 0;
  *((_QWORD *)gpDispInfo + 5) = *(_QWORD *)v10;
  *((_QWORD *)gpDispInfo + 2) = v10;
  GreUpdateSharedDevCaps(*((_QWORD *)gpDispInfo + 5));
  if ( !(unsigned int)InitUserScreen(v7, v6) )
  {
    return 0LL;
  }
  if ( v2 )
  {
    if ( !v1 )
    {
      RtlSetActiveConsoleId(0xFFFFFFFFLL);
    }
    DrvCloseGraphicsDevices(1LL);
  }
  else if ( qword_1C028DC98 && (int)qword_1C028DC98() >= 0 )
  {
    if ( qword_1C028DCA0 )
    {
      qword_1C028DCA0();
    }
  }
  gdwHydraHint |= 4u;
  return v10;
}
