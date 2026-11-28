/*
 * XREFs of ?WaitForBackupRestoreWizard@@YAKPEAU_WIZARD_CONTEXT@@@Z @ 0x140095194
 * Callers:
 *     ?HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z @ 0x140093CC8 (-HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140081C48 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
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
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
      return ExitCode;
    }
  }
  return LastError;
}
