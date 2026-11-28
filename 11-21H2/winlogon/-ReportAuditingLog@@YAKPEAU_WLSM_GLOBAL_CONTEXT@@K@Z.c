/*
 * XREFs of ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400044B0
 * Callers:
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400036A0 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003BA0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140067D30 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068120 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 */

__int64 __fastcall ReportAuditingLog(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned __int16 a2)
{
  DWORD LastError; // ebx
  __int64 v4; // rdx

  LastError = 0;
  v4 = *((_QWORD *)a1 + 4);
  if ( v4 )
  {
    if ( !(unsigned int)AuthziSourceAudit(
                          1LL,
                          2LL,
                          a2,
                          L"Security",
                          *(_QWORD *)(v4 + 160),
                          2,
                          13,
                          *(_QWORD *)(v4 + 128),
                          3,
                          *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL)) )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, LastError);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
    }
    return 87;
  }
  return LastError;
}
