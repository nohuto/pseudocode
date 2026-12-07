/*
 * XREFs of ViInitializeLocalSystemDescriptor
 * Callers:
 *     VfUtilIsLocalSystem
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAddAccessAllowedAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlLengthSid
 *     RtlSetDaclSecurityDescriptor
 */

PSECURITY_DESCRIPTOR ViInitializeLocalSystemDescriptor()
{
  PVOID Pool2; // rax
  void *v1; // rdi
  ULONG v2; // ebx
  ACL *v3; // rax
  ACL *v4; // rsi
  NTSTATUS Acl; // ebx

  if ( !ViLocalSystemDescriptor )
  {
    if ( SeLocalSystemSid )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'UfrV');
      v1 = Pool2;
      if ( Pool2 )
      {
        if ( RtlCreateSecurityDescriptor(Pool2, 1u) < 0 )
        {
          goto LABEL_12;
        }
        v2 = RtlLengthSid(SeLocalSystemSid) + 20;
        v3 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v2, 'UfrV');
        v4 = v3;
        if ( !v3 )
        {
          goto LABEL_12;
        }
        Acl = RtlCreateAcl(v3, v2, 2u);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAce(v4, 2u, 1u, SeLocalSystemSid);
          if ( Acl >= 0 )
          {
            Acl = RtlSetDaclSecurityDescriptor(v1, 1u, v4, 0);
            if ( Acl >= 0 )
            {
              if ( !_InterlockedCompareExchange64(
                      (volatile signed __int64 *)&ViLocalSystemDescriptor,
                      (signed __int64)v1,
                      0LL) )
              {
                return ViLocalSystemDescriptor;
              }
              Acl = STATUS_INTERNAL_ERROR;
            }
          }
        }
        ExFreePoolWithTag(v4, 'UfrV');
        if ( Acl < 0 )
        {
LABEL_12:
          ExFreePoolWithTag(v1, 'UfrV');
        }
      }
    }
  }
  return ViLocalSystemDescriptor;
}
