/*
 * XREFs of ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 */

void __fastcall WLGeneric_TO_Disconnected_Enter(struct _StateMachineCallContext *a1)
{
  CSession::SwitchDesktop(*(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL), 2u, 0LL, 0, 0);
}
