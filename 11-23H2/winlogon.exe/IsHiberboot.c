/*
 * XREFs of ?IsHiberboot@@YAHK@Z
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z
 *     OverrideHybridShutdown
 */

__int64 __fastcall IsHiberboot(int a1)
{
  unsigned int v2; // ebx
  int OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  OutputBuffer = 0;
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
  {
    return 1LL;
  }
  if ( (a1 & 0xB) != 0
    && (LogoffFlagsToShutdownFlags(a1) & 0x200) != 0
    && NtPowerInformation(SystemHiberbootState, 0LL, 0, &OutputBuffer, 4u) >= 0 )
  {
    if ( OutputBuffer )
    {
      return OverrideHybridShutdown() == 0;
    }
  }
  return v2;
}
