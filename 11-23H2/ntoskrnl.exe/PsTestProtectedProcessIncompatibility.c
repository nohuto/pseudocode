/*
 * XREFs of PsTestProtectedProcessIncompatibility
 * Callers:
 *     DbgkCopyProcessDebugPort
 *     DbgkOpenProcessDebugPort
 *     DbgkpSendErrorMessage
 *     NtCreateUserProcess
 *     NtDebugActiveProcess
 *     NtRemoveProcessDebug
 *     PspProcessOpen
 *     PspThreadOpen
 * Callees:
 *     _guard_dispatch_icall
 *     PspCheckForInvalidAccessByProtection
 */

bool __fastcall PsTestProtectedProcessIncompatibility(char a1, PS_PROTECTION *a2, PS_PROTECTION *a3)
{
  __int64 v3; // r10
  __int64 v4; // r11

  if ( a2 == a3 || !PspCheckForInvalidAccessByProtection(a1, a2[2170], a3[2170]) )
  {
    return 0;
  }
  if ( qword_140C37AB8 )
  {
    return (unsigned __int8)qword_140C37AB8(v4, v3) == 0;
  }
  return 1;
}
