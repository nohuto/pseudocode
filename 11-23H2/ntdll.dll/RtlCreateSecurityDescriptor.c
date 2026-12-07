/*
 * XREFs of RtlCreateSecurityDescriptor
 * Callers:
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlCreateAndSetSD
 *     RtlpNewSecurityObject
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlpSysVolTakeOwnership
 * Callees:
 *     <none>
 */

NTSTATUS RtlCreateSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, ULONG Revision)
{
  NTSTATUS result; // eax

  if ( Revision != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  result = 0;
  *(_OWORD *)SecurityDescriptor = 0LL;
  *((_OWORD *)SecurityDescriptor + 1) = 0LL;
  *((_QWORD *)SecurityDescriptor + 4) = 0LL;
  *(_BYTE *)SecurityDescriptor = 1;
  return result;
}
