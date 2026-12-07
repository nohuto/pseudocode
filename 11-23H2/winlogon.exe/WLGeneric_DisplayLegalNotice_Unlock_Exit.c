/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WluiAbortUIThread@@YAKPEAX@Z
 *     WPP_SF_
 */

void __fastcall WLGeneric_DisplayLegalNotice_Unlock_Exit(void **a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x47u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
}
