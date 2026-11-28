/*
 * XREFs of ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x140095898
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007EE50 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007F240 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007F950 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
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
