/*
 * XREFs of PspCheckForInvalidAccessByProtection
 * Callers:
 *     NtCreateUserProcess
 *     PsTestProtectedProcessIncompatibility
 * Callees:
 *     RtlTestProtectedAccess
 */

bool __fastcall PspCheckForInvalidAccessByProtection(char a1, PS_PROTECTION a2, PS_PROTECTION a3)
{
  char v3; // r9

  v3 = 0;
  if ( a1 )
  {
    return RtlTestProtectedAccess(a2, a3) == 0;
  }
  return v3;
}
