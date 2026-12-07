/*
 * XREFs of RtlpValidTrustSubjectContext
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     RtlpValidFilterAclSubjectContext
 * Callees:
 *     RtlSidDominatesForTrust
 */

BOOLEAN __fastcall RtlpValidTrustSubjectContext(void *a1, void *a2, __int64 a3, NTSTATUS *a4)
{
  BOOLEAN result; // al
  BOOLEAN DominatesTrust; // [rsp+40h] [rbp+18h] BYREF

  result = 0;
  DominatesTrust = 0;
  if ( !a1 || (*a4 = RtlSidDominatesForTrust(a1, a2, &DominatesTrust), (result = DominatesTrust) == 0) )
  {
    *a4 = STATUS_ACCESS_DENIED;
  }
  return result;
}
