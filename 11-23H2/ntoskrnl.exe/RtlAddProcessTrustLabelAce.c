/*
 * XREFs of RtlAddProcessTrustLabelAce
 * Callers:
 *     RtlpNewSecurityObject
 *     SeMakeSystemToken
 *     SepSetProcessTrustLabelAceForToken
 * Callees:
 *     memmove
 *     RtlIsValidProcessTrustLabelSid
 *     RtlValidAcl
 */

NTSTATUS RtlAddProcessTrustLabelAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        PSID ProcessTrustLabelSid,
        UCHAR AceType,
        ACCESS_MASK AccessMask)
{
  __int16 v10; // r10
  ULONG AclRevision; // esi
  PACL v12; // rcx
  unsigned int v13; // edx
  ACL *v14; // r8
  USHORT v15; // dx
  NTSTATUS result; // eax

  if ( !Acl || !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
  }
  if ( AceType != 20 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int64)ProcessTrustLabelSid <= 0x7FFFFFFF0000LL
    || (*(_BYTE *)ProcessTrustLabelSid & 0xF) != 1
    || *((_BYTE *)ProcessTrustLabelSid + 1) > 0xFu )
  {
    return STATUS_INVALID_SID;
  }
  if ( !RtlIsValidProcessTrustLabelSid(ProcessTrustLabelSid) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  AclRevision = Acl->AclRevision;
  if ( (unsigned __int8)AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  if ( AclRevision <= AceRevision )
  {
    LOBYTE(AclRevision) = AceRevision;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 || (AccessMask & 0xFF000000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v12 = Acl + 1;
  v13 = 0;
  if ( Acl->AceCount )
  {
    while ( v12 < (PACL)((char *)Acl + Acl->AclSize) )
    {
      ++v13;
      v12 = (PACL)((char *)v12 + v12->AclSize);
      if ( v13 >= Acl->AceCount )
      {
        goto LABEL_17;
      }
    }
    return STATUS_INVALID_ACL;
  }
LABEL_17:
  v14 = (PACL)((char *)Acl + Acl->AclSize);
  if ( v12 > v14 )
  {
    v12 = 0LL;
  }
  v15 = 4 * (v10 + 4);
  if ( !v12 || (PACL)((char *)v12 + v15) > v14 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v12->AclSize = v15;
  v12->Sbz1 = AceFlags;
  v12->AclRevision = 20;
  *(_DWORD *)&v12->AceCount = AccessMask;
  memmove(&v12[1], ProcessTrustLabelSid, 4LL * *((unsigned __int8 *)ProcessTrustLabelSid + 1) + 8);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
