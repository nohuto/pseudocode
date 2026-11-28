/*
 * XREFs of ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z @ 0x14003B614
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140020590 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x1400206DC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 */

void __fastcall CSession::SetShellStartupCompleteOrTimedOut(CSession *this, int a2)
{
  unsigned __int32 v2; // eax
  int Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = a2;
  LOBYTE(Buffer) = 0;
  *((_DWORD *)this + 50) = 1;
  v2 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, (char *)this + 88);
  if ( v2
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v2);
  }
}
