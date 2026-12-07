/*
 * XREFs of RtlCreateAcl
 * Callers:
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlCreateAndSetSD
 *     RtlDefaultNpAcl
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl2
 *     RtlpConvertAclToAutoInherit
 *     RtlpCreateServerAcl
 *     RtlpInheritAcl2
 *     RtlpNewSecurityObject
 *     RtlpSysVolCreateSecurityDescriptor
 * Callees:
 *     <none>
 */

NTSTATUS RtlCreateAcl(PACL Acl, ULONG AclLength, ULONG AclRevision)
{
  NTSTATUS result; // eax

  if ( AclLength < 8 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( AclRevision - 2 > 2 || AclLength > 0xFFFC )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = 0;
  Acl->AclRevision = AclRevision;
  Acl->Sbz1 = 0;
  Acl->AclSize = AclLength & 0xFFFC;
  *(_DWORD *)&Acl->AceCount = 0;
  return result;
}
