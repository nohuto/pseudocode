/*
 * XREFs of RtlFirstFreeAce
 * Callers:
 *     RtlAddAccessFilterAce
 *     RtlAddAce
 *     RtlAddCompoundAce
 *     RtlAddMandatoryAce
 *     RtlAddProcessTrustLabelAce
 *     RtlAddResourceAttributeAce
 *     RtlAddScopedPolicyIDAce
 *     RtlDeleteAce
 *     RtlpAddKnownAce
 *     RtlpAddKnownObjectAce
 *     RtlpCombineAcls
 *     RtlpCopyAces
 *     RtlpGenerateInheritedAce
 *     RtlpInheritAcl2
 *     RtlQueryInformationAcl
 * Callees:
 *     <none>
 */

BOOLEAN RtlFirstFreeAce(PACL Acl, PVOID *FirstFree)
{
  unsigned int v2; // r10d
  PACL v3; // r8
  unsigned int AceCount; // ecx

  v2 = 0;
  v3 = Acl + 1;
  *FirstFree = 0LL;
  AceCount = Acl->AceCount;
  if ( AceCount )
  {
    while ( v3 < (PACL)((char *)Acl + Acl->AclSize) )
    {
      ++v2;
      v3 = (PACL)((char *)v3 + v3->AclSize);
      if ( v2 >= AceCount )
      {
        goto LABEL_4;
      }
    }
    return 0;
  }
  else
  {
LABEL_4:
    if ( v3 <= (PACL)((char *)Acl + Acl->AclSize) )
    {
      *FirstFree = v3;
    }
    return 1;
  }
}
