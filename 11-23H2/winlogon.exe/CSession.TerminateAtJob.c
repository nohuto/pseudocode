/*
 * XREFs of ?TerminateAtJob@CSession@@QEAAKXZ
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall CSession::TerminateAtJob(HANDLE *this)
{
  DWORD v1; // edi
  DWORD LastError; // eax

  v1 = 0;
  if ( this[20] )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x34u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
    if ( !TerminateJobObject(this[20], 0x42Bu) )
    {
      LastError = GetLastError();
      v1 = LastError;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_l(
          WPP_GLOBAL_Control->Logger,
          0x35u,
          (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
          LastError);
      }
    }
    CloseHandle(this[20]);
    this[20] = 0LL;
  }
  return v1;
}
