/*
 * XREFs of ?AsyncLogoff@@YAKK@Z
 * Callers:
 *     ?AsyncLogoffCb@@YAXPEAXE@Z
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ
 *     ?TSJobCallback@@YAXPEAXE@Z
 *     ?WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?IsPPIEdition@CMachine@@QEAAHXZ
 *     WPP_SF_
 *     WPP_SF_D
 */

__int64 __fastcall AsyncLogoff(PVOID Context)
{
  unsigned int v1; // edi
  DWORD LastError; // ebx
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  unsigned __int16 v4; // dx
  int v5; // r9d
  int v6; // eax
  int v7; // edi

  v1 = (unsigned int)Context;
  LastError = 0;
  if ( (unsigned int)CMachine::IsPPIEdition((DWORD *)qword_1400E4518) )
  {
    v1 |= 0x14u;
  }
  if ( !*((_DWORD *)qword_1400E4520 + 98) || (v1 & 4) != 0 )
  {
    if ( g_pThreadPool )
    {
      if ( TrySubmitThreadpoolCallback(ShutdownWindowsWorkerThread, (PVOID)v1, &g_TpEnvironment) )
      {
        return LastError;
      }
      LastError = GetLastError();
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        return LastError;
      }
      v4 = 44;
      v5 = LastError;
    }
    else
    {
      v6 = TpSimpleTryPost(ShutdownWindowsWorkerThread, (PVOID)v1, 0LL);
      v7 = v6;
      if ( v6 >= 0 )
      {
        return LastError;
      }
      LastError = RtlNtStatusToDosError(v6);
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        return LastError;
      }
      v4 = 43;
      v5 = v7;
    }
    WPP_SF_D(v3->Logger, v4, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids, v5);
    return LastError;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Au, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
  }
  return 1271;
}
