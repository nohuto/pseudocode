/*
 * XREFs of RtlFindAceByType
 * Callers:
 *     AdtpBuildContextFromSecurityDescriptor
 *     RtlIsUntrustedObject
 *     RtlpCopyAces
 *     RtlpGenerateInheritAcl
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     SeComputeAutoInheritByObjectTypeEx
 *     SepGetScopedPolicySid
 *     SepMandatorySubProcessToken
 *     SepSDContainsAttributeACE
 *     SepVerifyDesktopAppxPackageName
 *     SeQueryMandatoryLabel
 * Callees:
 *     <none>
 */

PVOID RtlFindAceByType(PACL Acl, UCHAR AceType, PULONG Index)
{
  PACL v3; // r9
  unsigned int v4; // r10d

  if ( !Acl )
  {
    return 0LL;
  }
  v3 = Acl + 1;
  v4 = 0;
  if ( !Acl->AceCount )
  {
    return 0LL;
  }
  while ( !Index )
  {
    if ( v3->AclRevision == AceType )
    {
      return v3;
    }
LABEL_6:
    ++v4;
    v3 = (PACL)((char *)v3 + v3->AclSize);
    if ( v4 >= Acl->AceCount )
    {
      return 0LL;
    }
  }
  if ( v4 < *Index || v3->AclRevision != AceType )
  {
    goto LABEL_6;
  }
  *Index = v4;
  return v3;
}
