/*
 * XREFs of RemoteShadowStart
 * Callers:
 *     NtUserRemoteShadowStart
 * Callees:
 *     bDrvShadowConnect
 *     GetRemoteHDEV
 *     memmove
 *     RemoteRedrawScreen
 *     SetPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RemoteShadowStart(void *Src, size_t Size)
{
  SIZE_T v2; // r14
  __int64 v4; // rdx
  __int64 RemoteContext; // r15
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  void *v8; // rax
  void *v9; // rdi
  Gre::Base *RemoteHDEV; // rax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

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
      22LL,
      4u,
      3u,
      0x16u,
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
  v11 = bDrvShadowConnect(RemoteHDEV, (__int64)v9, v2);
  Win32FreePool(v9);
  if ( !v11 )
  {
    return 3221880856LL;
  }
  RemoteRedrawScreen(v13, v12, v14);
  SetPointer((CursorApiRouter *)1);
  *(_DWORD *)(gpsi + 2236LL) |= 2u;
  return 0LL;
}
