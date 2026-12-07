/*
 * XREFs of RemoteShadowCleanup
 * Callers:
 *     NtUserRemoteShadowCleanup
 * Callees:
 *     bDrvShadowDisconnect
 *     GetRemoteHDEV
 *     memmove
 *     RemoteRedrawScreen
 *     SetPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RemoteShadowCleanup(void *Src, size_t Size)
{
  SIZE_T v2; // r14
  __int64 v4; // rdx
  __int64 RemoteContext; // r15
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  void *v8; // rax
  void *v9; // rbx
  Gre::Base *RemoteHDEV; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax

  v2 = (unsigned int)Size;
  RemoteContext = GreGetRemoteContext();
  v6 = WPP_GLOBAL_Control;
  LOBYTE(v4) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  if ( (_BYTE)v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      24LL,
      4u,
      3u,
      0x18u,
      (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
  }
  if ( PsGetCurrentProcess(v6, v4) != gpepCSRSS )
  {
    return 3221225506LL;
  }
  ProbeForRead(Src, v2, 1u);
  v8 = (void *)Win32AllocPoolWithQuotaZInit(v2, 1769435989LL);
  v9 = v8;
  if ( !v8 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(v8, Src, v2);
  if ( gfRemotingConsole )
  {
    RemoteHDEV = (Gre::Base *)gConsoleShadowhDev;
  }
  else
  {
    RemoteHDEV = (Gre::Base *)GetRemoteHDEV(gProtocolType, *(_QWORD *)(RemoteContext + 40));
  }
  bDrvShadowDisconnect(RemoteHDEV, (__int64)v9, v2);
  Win32FreePool(v9);
  v14 = gnShadowers;
  if ( gnShadowers && (--gnShadowers, v14 != 1) || gbConnected )
  {
    RemoteRedrawScreen(v12, v11, v13);
  }
  SetPointer((CursorApiRouter *)1);
  if ( !gnShadowers )
  {
    *(_DWORD *)(gpsi + 2236LL) &= ~2u;
  }
  return 0LL;
}
