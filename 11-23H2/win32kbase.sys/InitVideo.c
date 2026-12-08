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
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  struct _MDEV *v8; // [rsp+98h] [rbp+10h] BYREF

  v1 = gProtocolType;
  v8 = 0LL;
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
    *(_DWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 1232LL) = 0;
  }
  DispBrokerUpdateKernelDisplayPolicies();
  if ( (int)DrvSetDisplayConfig(0, 0LL, 0x98Fu, 0x802u, 0LL, 0, 0LL, 0LL, 0LL, &v8, 0LL, 0LL, 0LL, 0LL, a1, 0LL) < 0 )
  {
    return 0LL;
  }
  if ( !gProtocolType )
  {
    UpdateExternalMonitorConnectedStatus(1);
  }
  *(_DWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 1232LL) = 0;
  *((_QWORD *)gpDispInfo + 5) = *(_QWORD *)v8;
  *((_QWORD *)gpDispInfo + 2) = v8;
  GreUpdateSharedDevCaps(*((_QWORD *)gpDispInfo + 5));
  if ( !(unsigned int)InitUserScreen(v6, v5) )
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
  return v8;
}
