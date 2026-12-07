/*
 * XREFs of RtlAddProcessTrustLabelAce
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlIsValidProcessTrustLabelSid
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddProcessTrustLabelAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        PSID ProcessTrustLabelSid,
        UCHAR AceType,
        ACCESS_MASK AccessMask)
{
  ULONG AclRevision; // esi
  ACCESS_MASK v11; // r14d
  char *v12; // r8
  unsigned __int16 v13; // dx
  unsigned __int8 v14; // cl
  NTSTATUS result; // eax
  PVOID FirstFree; // [rsp+50h] [rbp+8h] BYREF

  if ( !Acl || !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
  }
  if ( AceType != 20 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidSid(ProcessTrustLabelSid) )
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
  if ( (AceFlags & 0xFFFFFFE0) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = AccessMask;
  if ( (AccessMask & 0xFF000000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return STATUS_INVALID_ACL;
  }
  v12 = (char *)FirstFree;
  v13 = 4 * (*((unsigned __int8 *)ProcessTrustLabelSid + 1) + 4);
  if ( !FirstFree || (char *)FirstFree + v13 > (char *)Acl + Acl->AclSize )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  *((_WORD *)FirstFree + 1) = v13;
  v12[1] = AceFlags;
  *v12 = 20;
  *((_DWORD *)v12 + 1) = v11;
  RtlCopySid(4 * *((unsigned __int8 *)ProcessTrustLabelSid + 1) + 8, v12 + 8, ProcessTrustLabelSid);
  ++Acl->AceCount;
  v14 = AclRevision;
  if ( AclRevision <= AceRevision )
  {
    v14 = AceRevision;
  }
  result = 0;
  Acl->AclRevision = v14;
  return result;
}
