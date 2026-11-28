/*
 * XREFs of ?WLGeneric_MPRLogonNotify_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140091F00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 */

void __fastcall WLGeneric_MPRLogonNotify_Unlock_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
  }
  MprCancelNotification();
}
