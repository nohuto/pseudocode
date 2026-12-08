/*
 * XREFs of ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     IsUpdateUserTokenSessionIdPresent
 *     WPP_SF_D
 */

__int64 __fastcall SetSessionIdOnTokenAndLinkedToken(__int64 a1, unsigned int a2)
{
  NTSTATUS updated; // eax
  ULONG v5; // ebx

  if ( !a1 || a2 == -1 || !IsUpdateUserTokenSessionIdPresent() )
  {
    return 87LL;
  }
  updated = UpdateUserTokenSessionId(a1, a2);
  v5 = RtlNtStatusToDosError(updated);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x97u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, v5);
  }
  return v5;
}
