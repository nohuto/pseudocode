/*
 * XREFs of RtlSetGroupSecurityDescriptor
 * Callers:
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlCreateAndSetSD
 * Callees:
 *     <none>
 */

NTSTATUS RtlSetGroupSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, PSID Group, BOOLEAN GroupDefaulted)
{
  __int16 v4; // cx
  PSID v5; // rax
  __int16 v6; // cx

  if ( *(_BYTE *)SecurityDescriptor != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  v4 = *((_WORD *)SecurityDescriptor + 1);
  if ( v4 < 0 )
  {
    return STATUS_INVALID_SECURITY_DESCR;
  }
  v5 = 0LL;
  if ( Group )
  {
    v5 = Group;
  }
  *((_QWORD *)SecurityDescriptor + 2) = v5;
  v6 = v4 & 0xFFFD;
  *((_WORD *)SecurityDescriptor + 1) = v6;
  if ( GroupDefaulted )
  {
    *((_WORD *)SecurityDescriptor + 1) = v6 | 2;
  }
  return 0;
}
