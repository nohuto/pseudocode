/*
 * XREFs of RtlAddResourceAttributeAce
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlpConvertAbsoluteToRelativeSecurityAttribute
 *     RtlpValidAttributeInfo
 *     RtlUShortAdd
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddResourceAttributeAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        ULONG AccessMask,
        PSID Sid,
        PCLAIM_SECURITY_ATTRIBUTES_INFORMATION AttributeInfo,
        PULONG ReturnLength)
{
  NTSTATUS v11; // ebx
  int v12; // ecx
  __int64 AclRevision; // rdx
  unsigned int *v14; // rdi
  unsigned int *Pool2; // rax
  size_t v16; // r13
  USHORT v17; // cx
  ULONG v18; // ecx
  PACL v19; // rdx
  unsigned int i; // r8d
  __int64 v21; // r8
  _WORD *v22; // r15
  ULONG v23; // edx
  char v24; // al
  USHORT pusResult[2]; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int NumberOfBytes; // [rsp+2Ch] [rbp-DCh] BYREF
  ULONG NumberOfBytes_4; // [rsp+30h] [rbp-D8h]
  PVOID FirstFree; // [rsp+38h] [rbp-D0h] BYREF
  int v30; // [rsp+40h] [rbp-C8h]
  unsigned __int16 v31; // [rsp+44h] [rbp-C4h]
  unsigned int Src[64]; // [rsp+48h] [rbp-C0h] BYREF

  NumberOfBytes_4 = AceFlags;
  FirstFree = 0LL;
  v30 = 0;
  v31 = 256;
  memset(Src, 0, sizeof(Src));
  NumberOfBytes = 256;
  if ( !ReturnLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *ReturnLength = 0;
  if ( !Acl )
  {
    return STATUS_INVALID_ACL;
  }
  if ( !RtlValidSid(Sid) )
  {
    return STATUS_INVALID_SID;
  }
  v12 = *(_DWORD *)((char *)Sid + 2) - v30;
  if ( !v12 )
  {
    v12 = *((unsigned __int16 *)Sid + 3) - v31;
  }
  if ( v12 || *((_BYTE *)Sid + 1) != 1 || *((_DWORD *)Sid + 2) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= (unsigned __int8)AceRevision )
  {
    AclRevision = (unsigned __int8)AceRevision;
  }
  v30 = AclRevision;
  if ( (AceFlags & 0xFFFFFFE0) != 0
    || AccessMask
    || !RtlpValidAttributeInfo((__int64)AttributeInfo, AclRevision)
    || AttributeInfo->AttributeCount != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v14 = Src;
  v11 = RtlpConvertAbsoluteToRelativeSecurityAttribute(
          (__int64)AttributeInfo->Attribute.pAttributeV1,
          Src,
          &NumberOfBytes);
  if ( v11 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, NumberOfBytes, 'bPtR');
    v14 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_NO_MEMORY;
    }
    v11 = RtlpConvertAbsoluteToRelativeSecurityAttribute(
            (__int64)AttributeInfo->Attribute.pAttributeV1,
            Pool2,
            &NumberOfBytes);
  }
  if ( v11 >= 0 )
  {
    if ( RtlValidAcl(Acl) && RtlFirstFreeAce(Acl, &FirstFree) )
    {
      v16 = NumberOfBytes;
      v17 = 4 * (*((unsigned __int8 *)Sid + 1) + 4);
      pusResult[0] = v17;
      if ( NumberOfBytes > 0xFFFF || RtlUShortAdd(v17, NumberOfBytes, pusResult) < 0 )
      {
        v11 = STATUS_INTEGER_OVERFLOW;
      }
      else
      {
        v18 = 8;
        v19 = Acl + 1;
        *ReturnLength = 8;
        for ( i = 0; i < Acl->AceCount; v19 = (PACL)((char *)v19 + v19->AclSize) )
        {
          ++i;
          v18 += v19->AclSize;
          *ReturnLength = v18;
        }
        v21 = pusResult[0];
        v22 = FirstFree;
        v23 = v18 + pusResult[0];
        *ReturnLength = v23;
        if ( v22 && (char *)v22 + v21 <= (char *)Acl + Acl->AclSize )
        {
          v24 = NumberOfBytes_4;
          v22[1] = v21;
          *((_BYTE *)v22 + 1) = v24;
          *(_BYTE *)v22 = 18;
          *((_DWORD *)v22 + 1) = 0;
          RtlCopySid(4 * *((unsigned __int8 *)Sid + 1) + 8, v22 + 4, Sid);
          memmove(&v22[2 * *((unsigned __int8 *)Sid + 1) + 8], v14, v16);
          ++Acl->AceCount;
          Acl->AclRevision = v30;
        }
        else
        {
          v11 = STATUS_ALLOTTED_SPACE_EXCEEDED;
          *ReturnLength = (v23 + 3) & 0xFFFFFFFC;
        }
      }
    }
    else
    {
      v11 = STATUS_INVALID_ACL;
    }
  }
  if ( v14 && v14 != Src )
  {
    ExFreePoolWithTag(v14, 0);
  }
  return v11;
}
