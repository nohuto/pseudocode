/*
 * XREFs of RemotePassthruDisable
 * Callers:
 *     NtUserRemotePassthruDisable
 * Callees:
 *     bDrvReconnect
 *     GetRemoteHDEV
 *     RemoteRedrawScreen
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 RemotePassthruDisable()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 RemoteContext; // rsi
  PVOID v4; // r8
  HANDLE v5; // rdx
  Gre::Base *v6; // rcx
  __int64 RemoteHDEV; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  RemoteContext = GreGetRemoteContext();
  LOBYTE(v0) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (v1 = WPP_GLOBAL_Control->Flags[0], (v1 & 4) != 0)
            && WPP_GLOBAL_Control->Level >= 4u;
  if ( (_BYTE)v0 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v0,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)WPP_GLOBAL_Control,
      4u,
      3u,
      0x1Au,
      (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
  }
  if ( PsGetCurrentProcess(v1, v0) != gpepCSRSS )
  {
    return 3221225506LL;
  }
  if ( gbConnected )
  {
    if ( gfRemotingConsole )
    {
      v4 = gConsoleShadowThinwireFileObject;
      v5 = ghConsoleShadowThinwireChannel;
      v6 = (Gre::Base *)gConsoleShadowhDev;
    }
    else
    {
      RemoteHDEV = GetRemoteHDEV(gProtocolType, *(_QWORD *)(RemoteContext + 40));
      v4 = (PVOID)gThinwireFileObject;
      v5 = (HANDLE)ghRemoteThinwireChannel;
      v6 = (Gre::Base *)RemoteHDEV;
    }
    if ( !(unsigned int)bDrvReconnect(v6, (__int64)v5, (__int64)v4, 1) )
    {
      return 3221880856LL;
    }
    RemoteRedrawScreen(v9, v8, v10);
    UpdateKeyLights(0LL);
  }
  return 0LL;
}
