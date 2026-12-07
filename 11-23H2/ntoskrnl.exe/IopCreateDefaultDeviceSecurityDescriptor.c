/*
 * XREFs of IopCreateDefaultDeviceSecurityDescriptor
 * Callers:
 *     IoCreateDevice
 *     PipChangeDeviceObjectFromRegistryProperties
 * Callees:
 *     ExAllocatePool2
 *     IopCreateSecurityDescriptorPerType
 *     memmove
 *     RtlCreateSecurityDescriptor
 *     RtlGetNtProductType
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 */

void *__fastcall IopCreateDefaultDeviceSecurityDescriptor(
        unsigned int a1,
        char a2,
        char a3,
        void *a4,
        ACL **a5,
        ACL **a6,
        int *a7)
{
  int *v7; // rdi
  ACL **v8; // r8
  void *v9; // rbp
  ACL **v11; // r12
  int v12; // r14d
  bool v14; // zf
  USHORT AclSize; // r15
  unsigned __int8 *v16; // rax
  ACL *Pool2; // rax
  ACL *v18; // rsi
  _NT_PRODUCT_TYPE NtProductType; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(NtProductType) = a3;
  v7 = a7;
  v8 = a6;
  v9 = a4;
  if ( a7 )
  {
    *a7 = 0;
  }
  v11 = a5;
  *a5 = 0LL;
  v12 = 4;
  if ( a1 > 0x12 )
  {
    if ( a1 == 45 || a1 == 20 || a1 == 32 || a1 == 36 )
    {
      goto LABEL_9;
    }
    v14 = a1 == 53;
LABEL_18:
    if ( !v14 )
    {
LABEL_10:
      if ( IopCreateSecurityDescriptorPerType(a4, v12, v8, v7) < 0 )
      {
        return 0LL;
      }
      return v9;
    }
LABEL_9:
    v12 = 2;
    goto LABEL_10;
  }
  if ( a1 == 18 )
  {
    goto LABEL_9;
  }
  if ( a1 != 2 )
  {
    if ( a1 == 3 )
    {
      goto LABEL_9;
    }
    if ( a1 != 7 )
    {
      if ( a1 == 8 )
      {
        goto LABEL_9;
      }
      v14 = a1 == 9;
      goto LABEL_18;
    }
  }
  if ( a1 != 2 && (a1 != 7 || (a2 & 1) == 0) )
  {
    goto LABEL_9;
  }
  NtProductType = 0;
  AclSize = SePublicDefaultUnrestrictedDacl->AclSize;
  if ( RtlGetNtProductType(&NtProductType) )
  {
    if ( NtProductType == NtProductWinNt )
    {
      v16 = (unsigned __int8 *)SeInteractiveSid;
    }
    else
    {
      if ( a1 != 2 )
      {
        goto LABEL_30;
      }
      v16 = (unsigned __int8 *)SeWorldSid;
    }
    AclSize += 4 * (v16[1] + 4);
LABEL_30:
    Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, AclSize, 'eSoI');
    v18 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, SePublicDefaultUnrestrictedDacl, SePublicDefaultUnrestrictedDacl->AclSize);
      v14 = NtProductType == NtProductWinNt;
      v18->AclSize = AclSize;
      if ( v14 )
      {
        RtlpAddKnownAce(v18, 2u, 0, -1073676288, (unsigned __int8 *)SeInteractiveSid, 0);
      }
      else if ( a1 == 2 )
      {
        RtlpAddKnownAce(v18, 2u, 0, 0x80000000, (unsigned __int8 *)SeWorldSid, 0);
      }
      RtlCreateSecurityDescriptor(v9, 1u);
      RtlSetDaclSecurityDescriptor(v9, 1u, v18, 0);
      if ( v7 )
      {
        *v7 |= 4u;
      }
      *v11 = v18;
      return v9;
    }
  }
  return 0LL;
}
