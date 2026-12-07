/*
 * XREFs of RtlAddMandatoryAce
 * Callers:
 *     CmpGenerateAppHiveSecurityDescriptor
 *     ExpKeyedEventInitialization
 *     IopCreateSecurityDescriptorPerType
 *     ObpVerifyAccessToBoundaryEntry
 *     SepInitSystemDacls
 * Callees:
 *     __security_check_cookie
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddMandatoryAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        PSID Sid,
        UCHAR AceType,
        ACCESS_MASK AccessMask)
{
  int v10; // ecx
  UCHAR AclRevision; // si
  char *v12; // r8
  unsigned __int16 v13; // dx
  UCHAR v14; // cl
  NTSTATUS result; // eax
  PVOID FirstFree; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+28h] [rbp-40h]
  unsigned __int16 v18; // [rsp+2Ch] [rbp-3Ch]

  FirstFree = 0LL;
  v17 = 0;
  v18 = 4096;
  if ( !Acl )
  {
    return STATUS_INVALID_ACL;
  }
  if ( AceType != 17 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidSid(Sid) )
  {
    return STATUS_INVALID_SID;
  }
  v10 = *(_DWORD *)((char *)Sid + 2) - v17;
  if ( !v10 )
  {
    v10 = *((unsigned __int16 *)Sid + 3) - v18;
  }
  if ( v10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 || (AccessMask & 0xFFFFFFF8) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidAcl(Acl) || !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return STATUS_INVALID_ACL;
  }
  v12 = (char *)FirstFree;
  v13 = 4 * (*((unsigned __int8 *)Sid + 1) + 4);
  if ( !FirstFree || (char *)FirstFree + v13 > (char *)Acl + Acl->AclSize )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  *((_WORD *)FirstFree + 1) = v13;
  v12[1] = AceFlags;
  *v12 = 17;
  *((_DWORD *)v12 + 1) = AccessMask;
  RtlCopySid(4 * *((unsigned __int8 *)Sid + 1) + 8, v12 + 8, Sid);
  ++Acl->AceCount;
  v14 = AclRevision;
  if ( AclRevision <= (unsigned __int8)AceRevision )
  {
    v14 = AceRevision;
  }
  result = 0;
  Acl->AclRevision = v14;
  return result;
}
