/*
 * XREFs of ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037F88
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D5D0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140038030 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 */

__int64 __fastcall WlAccessibilityOnLogoff(CSession **a1)
{
  unsigned int v1; // ebx
  CUser *v2; // rcx

  v1 = CSession::TerminateAtJob(a1[2]);
  if ( !v1 )
    goto LABEL_2;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, (__int64)&WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
LABEL_2:
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x40000) != 0 && *((_BYTE *)v2 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v2 + 2), 78LL, (__int64)&WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
  return v1;
}
