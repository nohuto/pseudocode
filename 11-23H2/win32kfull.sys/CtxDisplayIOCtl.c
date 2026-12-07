/*
 * XREFs of CtxDisplayIOCtl
 * Callers:
 *     NtUserCtxDisplayIOCtl
 * Callees:
 *     bDrvDisplayIOCtl
 *     GetRemoteHDEV
 *     RemoteRedrawRectangle
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CtxDisplayIOCtl(char a1, __int64 a2, unsigned int a3)
{
  __int64 RemoteContext; // rdi
  char v7; // dl
  Gre::Base *RemoteHDEV; // rax

  RemoteContext = GreGetRemoteContext();
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      27LL,
      4u,
      3u,
      0x1Bu,
      (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
  }
  if ( gfRemotingConsole )
  {
    RemoteHDEV = (Gre::Base *)gConsoleShadowhDev;
  }
  else
  {
    RemoteHDEV = (Gre::Base *)GetRemoteHDEV(gProtocolType, *(_QWORD *)(RemoteContext + 40));
  }
  if ( !(unsigned int)bDrvDisplayIOCtl(RemoteHDEV, a2, a3) )
  {
    return 3221880856LL;
  }
  if ( (a1 & 1) != 0 )
  {
    RemoteRedrawRectangle(0LL);
  }
  return 0LL;
}
