/*
 * XREFs of PspInitializeCpuPartitionsDefaultSd
 * Callers:
 *     PspInitializeCpuPartitionsPhase0
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlAddAccessAllowedAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 */

__int64 PspInitializeCpuPartitionsDefaultSd()
{
  SIZE_T v0; // r13
  unsigned __int8 *Pool2; // rsi
  ULONG v2; // eax
  unsigned __int8 *v3; // rax
  unsigned __int8 *v4; // rbp
  NTSTATUS Acl; // ebx
  ULONG v6; // ebx
  __int64 v7; // r12
  ACL *v8; // rax
  ACL *v9; // r14
  char *v10; // rax
  char *v11; // rdi
  char *v12; // r15
  ACL *v13; // r13
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v0 = RtlLengthRequiredSid(1u);
  Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v0, 'PpsP');
  v2 = RtlLengthRequiredSid(2u);
  v3 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v2, 'PpsP');
  v4 = v3;
  if ( v3 && Pool2 )
  {
    Acl = RtlInitializeSid(Pool2, &IdentifierAuthority, 1u);
    if ( Acl >= 0 )
    {
      *((_DWORD *)Pool2 + 2) = 18;
      Acl = RtlInitializeSid(v4, &IdentifierAuthority, 2u);
      if ( Acl >= 0 )
      {
        *((_DWORD *)v4 + 2) = 32;
        *((_DWORD *)v4 + 3) = 544;
        v6 = 4 * (Pool2[1] + v4[1]) + 40;
        v7 = v6;
        v8 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'PpsP');
        v9 = v8;
        if ( v8 )
        {
          Acl = RtlCreateAcl(v8, v6, 2u);
          if ( Acl >= 0 )
          {
            Acl = RtlAddAccessAllowedAce(v9, 2u, 0x10000000u, Pool2);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAce(v9, 2u, 0x10000000u, v4);
              if ( Acl >= 0 )
              {
                v10 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v7 + v0 + 40, 'PpsP');
                v11 = v10;
                if ( v10 )
                {
                  v12 = v10 + 40;
                  memmove(v10 + 40, Pool2, (unsigned int)v0);
                  v13 = (ACL *)&v12[v0];
                  memmove(v13, v9, (unsigned int)v7);
                  Acl = RtlCreateSecurityDescriptor(v11, 1u);
                  if ( Acl < 0
                    || (Acl = RtlSetOwnerSecurityDescriptor(v11, v12, 0), Acl < 0)
                    || (Acl = RtlSetGroupSecurityDescriptor(v11, v12, 0), Acl < 0)
                    || (Acl = RtlSetDaclSecurityDescriptor(v11, 1u, v13, 0), Acl < 0) )
                  {
                    ExFreePoolWithTag(v11, 0);
                  }
                  else
                  {
                    PsCpuPartitionDefaultSd = (__int64)v11;
                    Acl = 0;
                  }
                }
                else
                {
                  Acl = STATUS_INSUFFICIENT_RESOURCES;
                }
              }
            }
          }
          ExFreePoolWithTag(v9, 0);
        }
        else
        {
          Acl = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
  }
  else
  {
    Acl = STATUS_INSUFFICIENT_RESOURCES;
    if ( !v3 )
    {
      goto LABEL_18;
    }
  }
  ExFreePoolWithTag(v4, 0);
LABEL_18:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)Acl;
}
