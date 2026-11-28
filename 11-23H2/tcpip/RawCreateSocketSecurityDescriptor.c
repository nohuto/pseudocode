/*
 * XREFs of RawCreateSocketSecurityDescriptor @ 0x1C00CF9E4
 * Callers:
 *     RawStartEndpointModule @ 0x1C00CF960 (RawStartEndpointModule.c)
 * Callees:
 *     <none>
 */

__int64 RawCreateSocketSecurityDescriptor()
{
  NTSTATUS SecurityDescriptor; // ebx
  PSID SeLocalServiceSid; // r15
  PSID Sid; // rsi
  PSID SeLocalSystemSid; // rbp
  PSID SeNetworkServiceSid; // r14
  ULONG v5; // ebx
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ACL *v9; // rax
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF

  Dacl = 0LL;
  v11 = 0LL;
  SecurityDescriptor = RtlCreateSecurityDescriptor(&unk_1C02243C0, 1u);
  if ( SecurityDescriptor < 0 )
    goto LABEL_11;
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  Sid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  v5 = RtlLengthSid(SeLocalServiceSid);
  v6 = RtlLengthSid(SeNetworkServiceSid) + v5;
  v7 = RtlLengthSid(SeLocalSystemSid) + v6;
  v11 = 1uLL;
  v8 = RtlLengthSid(Sid) + 40 + v7;
  v9 = (ACL *)ExAllocatePool3(64LL, v8, 1095000402LL, &v11, 1);
  Dacl = v9;
  if ( !v9 )
    return (unsigned int)-1073741670;
  SecurityDescriptor = RtlCreateAcl(v9, v8, 2u);
  if ( SecurityDescriptor < 0
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, Sid), SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeLocalSystemSid), SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeNetworkServiceSid),
        SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx(Dacl, 2u, 3u, 0xF003Fu, SeLocalServiceSid), SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlSetDaclSecurityDescriptor(&unk_1C02243C0, 1u, Dacl, 0), SecurityDescriptor < 0) )
  {
LABEL_11:
    if ( Dacl )
      ExFreePoolWithTag(Dacl, 0);
  }
  return (unsigned int)SecurityDescriptor;
}
