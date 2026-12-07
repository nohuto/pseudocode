/*
 * XREFs of RIMIsCurrentProcessTrusted
 * Callers:
 *     rimCheckForRegistrationConflicts
 *     RIMCreateDev
 * Callees:
 *     CheckDwmProcessSecurityIdentifier
 */

__int64 __fastcall RIMIsCurrentProcessTrusted(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID CurrentProcess; // rax
  unsigned int v4; // ebx

  CurrentProcess = (PVOID)PsGetCurrentProcess(a1, a2, a3);
  v4 = 0;
  if ( CurrentProcess && CurrentProcess == g_pepDwm || (int)CheckDwmProcessSecurityIdentifier() >= 0 )
  {
    return 1;
  }
  return v4;
}
