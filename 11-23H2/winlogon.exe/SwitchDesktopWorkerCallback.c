/*
 * XREFs of ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     WPP_SF_
 */

void __fastcall SwitchDesktopWorkerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_WORK Work)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x28u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
  }
  CSession::SwitchDesktop(*(_QWORD *)Context, *((_DWORD *)Context + 2), 0LL, *((_DWORD *)Context + 3), 0);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x29u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
  }
}
