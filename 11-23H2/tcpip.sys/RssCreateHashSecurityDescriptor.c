/*
 * XREFs of RssCreateHashSecurityDescriptor
 * Callers:
 *     RssStartHashModule
 * Callees:
 *     RssDestroyHashSecurityDescriptor
 */

__int64 RssCreateHashSecurityDescriptor()
{
  NTSTATUS SecurityDescriptor; // ebx
  PSID SeLocalServiceSid; // r12
  PSID SeAliasAdminsSid; // rbp
  PSID SeLocalSystemSid; // r14
  PSID SeNetworkServiceSid; // r15
  PSID SeNullSid; // rsi
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ULONG v9; // ebx
  _ACL *v10; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-28h] BYREF

  ExtendedParameters = 0LL;
  SecurityDescriptor = RtlCreateSecurityDescriptor(&RssHashSecurityDescriptor, 1u);
  if ( SecurityDescriptor < 0 )
  {
    goto LABEL_11;
  }
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  SeAliasAdminsSid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  SeNullSid = SeExports->SeNullSid;
  v6 = RtlLengthSid(SeLocalServiceSid);
  v7 = RtlLengthSid(SeNetworkServiceSid) + v6;
  v8 = RtlLengthSid(SeLocalSystemSid) + v7;
  ExtendedParameters.Reserved2 = 0LL;
  v9 = RtlLengthSid(SeAliasAdminsSid) + 40 + v8;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v10 = (_ACL *)ExAllocatePool3(POOL_FLAG_NON_PAGED, v9, 'gssR', &ExtendedParameters, 1u);
  RssHashDacl = v10;
  if ( !v10 )
  {
    return (unsigned int)-1073741670;
  }
  SecurityDescriptor = RtlCreateAcl(v10, v9, 2u);
  if ( SecurityDescriptor < 0
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeAliasAdminsSid),
        SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeLocalSystemSid),
        SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeNetworkServiceSid),
        SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeLocalServiceSid),
        SecurityDescriptor < 0)
    || (RtlSetDaclSecurityDescriptor(&RssHashSecurityDescriptor, 1u, (PACL)RssHashDacl, 0),
        RtlSetOwnerSecurityDescriptor(&RssHashSecurityDescriptor, SeNullSid, 0),
        SecurityDescriptor = RtlSetGroupSecurityDescriptor(&RssHashSecurityDescriptor, SeNullSid, 0),
        SecurityDescriptor < 0) )
  {
LABEL_11:
    if ( RssHashDacl )
    {
      RssDestroyHashSecurityDescriptor();
    }
  }
  return (unsigned int)SecurityDescriptor;
}
