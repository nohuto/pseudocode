/*
 * XREFs of ?WaitForBackupRestoreWizard@@YAKPEAU_WIZARD_CONTEXT@@@Z
 * Callers:
 *     ?HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z
 * Callees:
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     WPP_SF_l
 */

__int64 __fastcall WaitForBackupRestoreWizard(struct _WINLOGON_JOB **a1, __int64 a2, __int64 a3)
{
  DWORD LastError; // ebx
  DWORD ExitCode; // [rsp+38h] [rbp+10h] BYREF

  LastError = 0;
  ExitCode = 0;
  WaitForJob(*a1, 0xFFFFFFFF, a3);
  if ( GetExitCodeProcess(*((HANDLE *)*a1 + 4), &ExitCode) )
  {
    ExitCode = 0;
  }
  else
  {
    LastError = GetLastError();
    ExitCode = LastError;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_l(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids, LastError);
      return ExitCode;
    }
  }
  return LastError;
}
