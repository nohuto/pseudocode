/*
 * XREFs of ?WLGeneric_MPRChangeUnlockNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007A190
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 */

void __fastcall WLGeneric_MPRChangeUnlockNotify_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids);
  }
  MprCancelNotification();
}
