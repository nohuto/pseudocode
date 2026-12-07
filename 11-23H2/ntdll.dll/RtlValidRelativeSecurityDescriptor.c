/*
 * XREFs of RtlValidRelativeSecurityDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     RtlpValidateSDOffsetAndSize
 *     RtlValidAcl
 */

BOOLEAN RtlValidRelativeSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptorInput,
        ULONG SecurityDescriptorLength,
        SECURITY_INFORMATION RequiredInformation)
{
  char v3; // r10
  unsigned int v6; // ecx
  unsigned int v7; // r8d
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  __int64 v10; // rcx
  ACL *v11; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // ecx
  __int64 v16; // rcx
  ACL *v17; // rcx
  unsigned int v18; // [rsp+38h] [rbp+10h] BYREF

  v3 = RequiredInformation;
  if ( SecurityDescriptorLength < 0x14
    || *(_BYTE *)SecurityDescriptorInput != 1
    || *((__int16 *)SecurityDescriptorInput + 1) >= 0 )
  {
    return 0;
  }
  v6 = *((_DWORD *)SecurityDescriptorInput + 1);
  v7 = 12;
  if ( v6 )
  {
    if ( !RtlpValidateSDOffsetAndSize(v6, SecurityDescriptorLength, 0xCu, &v18)
      || *((_BYTE *)SecurityDescriptorInput + v13) != 1
      || *((_BYTE *)SecurityDescriptorInput + v13 + 1) > 0xFu
      || v18 < 4 * (unsigned int)*((unsigned __int8 *)SecurityDescriptorInput + v13 + 1) + 8 )
    {
      return 0;
    }
  }
  else if ( (v3 & 1) != 0 )
  {
    return 0;
  }
  v8 = *((_DWORD *)SecurityDescriptorInput + 2);
  if ( v8 )
  {
    if ( RtlpValidateSDOffsetAndSize(v8, SecurityDescriptorLength, v7, &v18)
      && *((_BYTE *)SecurityDescriptorInput + v14) == 1
      && *((_BYTE *)SecurityDescriptorInput + v14 + 1) <= 0xFu
      && v18 >= 4 * (unsigned int)*((unsigned __int8 *)SecurityDescriptorInput + v14 + 1) + 8 )
    {
      goto LABEL_8;
    }
    return 0;
  }
  if ( (v3 & 2) != 0 )
  {
    return 0;
  }
LABEL_8:
  if ( (*((_BYTE *)SecurityDescriptorInput + 2) & 4) != 0 )
  {
    v9 = *((_DWORD *)SecurityDescriptorInput + 4);
    if ( v9 )
    {
      if ( !RtlpValidateSDOffsetAndSize(v9, SecurityDescriptorLength, 8u, &v18) )
      {
        return 0;
      }
      v11 = (ACL *)((char *)SecurityDescriptorInput + v10);
      if ( v18 < v11->AclSize || !RtlValidAcl(v11) )
      {
        return 0;
      }
    }
  }
  if ( (*((_BYTE *)SecurityDescriptorInput + 2) & 0x10) == 0 )
  {
    return 1;
  }
  v15 = *((_DWORD *)SecurityDescriptorInput + 3);
  if ( !v15 )
  {
    return 1;
  }
  if ( !RtlpValidateSDOffsetAndSize(v15, SecurityDescriptorLength, 8u, &v18) )
  {
    return 0;
  }
  v17 = (ACL *)((char *)SecurityDescriptorInput + v16);
  if ( v18 < v17->AclSize )
  {
    return 0;
  }
  return RtlValidAcl(v17) != 0;
}
