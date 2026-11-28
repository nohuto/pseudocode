/*
 * XREFs of ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x18053D8D4
 * Callers:
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x1801C9CCE (-Init@CControlPanelEnum@@QEAAJXZ.c)
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x1804B2EF0 (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 * Callees:
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x18053D918 (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 */

__int64 __fastcall CPLD_GetRegModules(bool a1, struct ControlData *a2)
{
  if ( !GetSystemMetrics(67) )
    CPLD_GetRegModulesWorker(a1, a2);
  return 0LL;
}
