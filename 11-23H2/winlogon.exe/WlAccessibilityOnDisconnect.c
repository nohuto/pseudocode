/*
 * XREFs of ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     WPP_SF_l
 */

__int64 __fastcall WlAccessibilityOnDisconnect(HANDLE **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  CUser *v3; // rcx

  v1 = CSession::TerminateAtJob(a1[2]);
  v2 = v1;
  if ( !v1 )
  {
    v2 = 0;
    goto LABEL_7;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x65u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v1);
LABEL_7:
    v3 = WPP_GLOBAL_Control;
  }
  if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x40000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)v3 + 2), 0x66u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v2);
  }
  return v2;
}
