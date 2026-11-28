/*
 * XREFs of ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007EE20
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003D490 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 */

void __fastcall WLGeneric_TO_Disconnected_Enter(struct _StateMachineCallContext *a1)
{
  CSession::SwitchDesktop(*(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL), 2u, 0LL, 0, 0);
}
