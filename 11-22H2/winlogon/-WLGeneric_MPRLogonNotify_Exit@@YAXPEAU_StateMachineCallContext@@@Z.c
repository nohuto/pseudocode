/*
 * XREFs of ?WLGeneric_MPRLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000B920
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 */

void __fastcall WLGeneric_MPRLogonNotify_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
  }
  MprCancelNotification();
}
