/*
 * XREFs of ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x1400969D8
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007FF50 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140080340 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140080A50 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSession::DestroyScreenSaverDesktop(CSession *this)
{
  HDESK v2; // rcx

  v2 = (HDESK)*((_QWORD *)this + 17);
  if ( v2 )
  {
    if ( CloseDesktop(v2) )
      *((_QWORD *)this + 17) = 0LL;
  }
}
