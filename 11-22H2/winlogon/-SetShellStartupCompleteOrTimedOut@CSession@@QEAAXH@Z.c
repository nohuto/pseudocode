/*
 * XREFs of ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z @ 0x140039DF4
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140012FA0 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140013A40 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 */

void __fastcall CSession::SetShellStartupCompleteOrTimedOut(CSession *this, int a2)
{
  int Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = a2;
  LOBYTE(Buffer) = 0;
  *((_DWORD *)this + 50) = 1;
  if ( RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, (char *)this + 88)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
  }
}
