/*
 * XREFs of ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400901C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 */

unsigned int __fastcall WLGeneric_Logon_ReportSuccessResult_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  return Logon_ReportSuccessResult(a1, 1);
}
