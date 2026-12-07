/*
 * XREFs of ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 */

__int64 __fastcall PseudoLogging_Off(CGlobalStore **a1)
{
  int LogoffFlags; // eax
  int v2; // eax

  LogoffFlags = CGlobalStore::GetLogoffFlags(*a1);
  if ( (LogoffFlags & 0x20000) == 0 && (LogoffFlags & 0xB) != 0 )
  {
    v2 = LogoffFlagsToShutdownFlags(LogoffFlags);
    InternalInitiateShutdown(0, v2 | 0x23, 0x500FFu, 0LL, 0);
  }
  return WlStateMachineSetSignal(0, 0LL);
}
