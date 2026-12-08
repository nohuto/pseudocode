/*
 * XREFs of ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     WPP_SF_l
 */

__int64 __fastcall WlAccessibilityOnLogoff(HANDLE **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx

  v1 = CSession::TerminateAtJob(a1[2]);
  v2 = v1;
  if ( !v1 )
  {
    goto LABEL_2;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x4Du, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v1);
LABEL_2:
    v3 = WPP_GLOBAL_Control;
  }
  if ( v3 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v3->Flags[0] & 0x40000) != 0 && v3->Level >= 4u )
  {
    WPP_SF_l(v3->Logger, 0x4Eu, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v2);
  }
  return v2;
}
