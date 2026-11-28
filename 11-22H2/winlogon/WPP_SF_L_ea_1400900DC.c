/*
 * XREFs of WPP_SF_L @ 0x1400900DC
 * Callers:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003D490 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008D190 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x140096C50 (-ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z.c)
 *     TopCallback @ 0x1400983B0 (TopCallback.c)
 *     TopCallout @ 0x1400986E0 (TopCallout.c)
 *     ?AllowSAS@@YAHXZ @ 0x1400A38F0 (-AllowSAS@@YAHXZ.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x1400AAC38 (-FoundDebugger@@YAHPEAGH@Z.c)
 *     Attach @ 0x1400AB054 (Attach.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_L(__int64 a1, __int64 a2, __int64 a3)
{
  return EtwTraceMessage(a1, 43LL, a3);
}
