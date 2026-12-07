/*
 * XREFs of RtlValidRelativeSecurityDescriptor
 * Callers:
 *     _CmSetDeviceRegPropWorker
 *     _CmSetInstallerClassRegPropWorker
 *     _PnpValidatePropertyData
 *     CmpValidateHiveSecurityDescriptors
 *     CmpVerifyCreateOrDeleteKeyLogRecord
 *     CmpVerifySetSecurityDescriptorLogRecord
 *     ExpWnfLookupPermanentName
 *     PipGetRegistrySecurityWithFallback
 * Callees:
 *     RtlpValidateSDOffsetAndSize
 *     RtlValidAcl
 */

BOOLEAN __stdcall RtlValidRelativeSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptorInput,
        ULONG SecurityDescriptorLength,
        SECURITY_INFORMATION RequiredInformation)
{
  char v3; // r10
  __int16 v6; // r11
  unsigned int v7; // ecx
  unsigned int v8; // r8d
  __int64 v9; // rcx
  int v10; // ecx
  unsigned int v11; // ecx
  __int64 v12; // rcx
  int v13; // ecx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  ACL *v16; // rcx
  unsigned int v18; // ecx
  __int64 v19; // rcx
  ACL *v20; // rcx
  unsigned int v21; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v22[3]; // [rsp+24h] [rbp-Ch] BYREF
  unsigned int v23; // [rsp+58h] [rbp+28h] BYREF
  unsigned int v24; // [rsp+68h] [rbp+38h] BYREF

  v3 = RequiredInformation;
  v23 = 0;
  v24 = 0;
  v21 = 0;
  v22[0] = 0;
  if ( SecurityDescriptorLength < 0x14 )
  {
    return 0;
  }
  if ( *(_BYTE *)SecurityDescriptorInput != 1 )
  {
    return 0;
  }
  v6 = *((_WORD *)SecurityDescriptorInput + 1);
  if ( v6 >= 0 )
  {
    return 0;
  }
  v7 = *((_DWORD *)SecurityDescriptorInput + 1);
  v8 = 12;
  if ( v7 )
  {
    if ( !RtlpValidateSDOffsetAndSize(v7, SecurityDescriptorLength, 0xCu, &v23) )
    {
      return 0;
    }
    if ( *((_BYTE *)SecurityDescriptorInput + v9) != 1 )
    {
      return 0;
    }
    v10 = *((unsigned __int8 *)SecurityDescriptorInput + v9 + 1);
    if ( (unsigned __int8)v10 > 0xFu || v23 < 4 * v10 + 8 )
    {
      return 0;
    }
  }
  else if ( (v3 & 1) != 0 )
  {
    return 0;
  }
  v11 = *((_DWORD *)SecurityDescriptorInput + 2);
  if ( v11 )
  {
    if ( RtlpValidateSDOffsetAndSize(v11, SecurityDescriptorLength, v8, &v24) )
    {
      if ( *((_BYTE *)SecurityDescriptorInput + v12) == 1 )
      {
        v13 = *((unsigned __int8 *)SecurityDescriptorInput + v12 + 1);
        if ( (unsigned __int8)v13 <= 0xFu && v24 >= 4 * v13 + 8 )
        {
          goto LABEL_14;
        }
      }
    }
    return 0;
  }
  if ( (v3 & 2) != 0 )
  {
    return 0;
  }
LABEL_14:
  if ( (v6 & 4) != 0 )
  {
    v14 = *((_DWORD *)SecurityDescriptorInput + 4);
    if ( v14 )
    {
      if ( !RtlpValidateSDOffsetAndSize(v14, SecurityDescriptorLength, 8u, &v21) )
      {
        return 0;
      }
      v16 = (ACL *)((char *)SecurityDescriptorInput + v15);
      if ( v21 < v16->AclSize || !RtlValidAcl(v16) )
      {
        return 0;
      }
    }
  }
  if ( (*((_BYTE *)SecurityDescriptorInput + 2) & 0x10) == 0 )
  {
    return 1;
  }
  v18 = *((_DWORD *)SecurityDescriptorInput + 3);
  if ( !v18 )
  {
    return 1;
  }
  if ( !RtlpValidateSDOffsetAndSize(v18, SecurityDescriptorLength, 8u, v22) )
  {
    return 0;
  }
  v20 = (ACL *)((char *)SecurityDescriptorInput + v19);
  if ( v22[0] < v20->AclSize )
  {
    return 0;
  }
  return RtlValidAcl(v20) != 0;
}
