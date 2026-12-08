/*
 * XREFs of ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callees:
 *     WPP_SF_l
 */

void __fastcall CSession::SetShellStartupCompleteOrTimedOut(CSession *this, int a2)
{
  NTSTATUS v2; // eax
  int Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = a2;
  LOBYTE(Buffer) = 0;
  *((_DWORD *)this + 50) = 1;
  v2 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, (char *)this + 88);
  if ( v2
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x5Cu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v2);
  }
}
