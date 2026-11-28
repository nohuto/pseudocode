/*
 * XREFs of TxfSecureMetadata @ 0x1C0032A3C
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C018D948 (TxfInitializeTxfSystemDirectory.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00057C4 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E381C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 */

void __fastcall TxfSecureMetadata(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rsi
  struct _SECURITY_SUBJECT_CONTEXT *SubjectContext; // r15
  ULONG v6; // eax
  unsigned __int8 *PoolWithTag; // r13
  ULONG v8; // eax
  unsigned __int8 *v9; // rbx
  ACL *v10; // r14
  NTSTATUS Acl; // eax
  PSID v12; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v14; // rax
  __int64 v15; // r9
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+40h] [rbp-A8h] BYREF
  int v17; // [rsp+48h] [rbp-A0h]
  PSID Sid; // [rsp+50h] [rbp-98h]
  struct _SECURITY_SUBJECT_CONTEXT *v19; // [rsp+58h] [rbp-90h]
  ACL *v20; // [rsp+60h] [rbp-88h]
  unsigned __int8 *v21; // [rsp+68h] [rbp-80h]
  volatile signed __int32 *v22; // [rsp+70h] [rbp-78h]
  __int64 v23; // [rsp+78h] [rbp-70h]
  _BYTE SecurityDescriptor[32]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-48h]
  volatile signed __int32 *IdentifierAuthority; // [rsp+A8h] [rbp-40h] BYREF

  v23 = a2;
  v20 = 0LL;
  NewDescriptor = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  v17 = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v25 = 0LL;
  LODWORD(IdentifierAuthority) = 0;
  WORD2(IdentifierAuthority) = 1280;
  SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                         (POOL_TYPE)(PoolType | 0x10),
                                                         0x20uLL,
                                                         0x3066744Eu);
  v19 = SubjectContext;
  SeCaptureSubjectContext(SubjectContext);
  v6 = RtlLengthRequiredSid(2u);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x3066744Eu);
  v21 = PoolWithTag;
  RtlInitializeSid(PoolWithTag, (PSID_IDENTIFIER_AUTHORITY)&IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(PoolWithTag, 0) = 32;
  *RtlSubAuthoritySid(PoolWithTag, 1u) = 544;
  v8 = RtlLengthRequiredSid(1u);
  v9 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x3066744Eu);
  Sid = v9;
  RtlInitializeSid(v9, (PSID_IDENTIFIER_AUTHORITY)&IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v9, 0) = 18;
  LODWORD(v9) = 4 * (PoolWithTag[1] + v9[1]) + 56;
  v10 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v9, 0x3066744Eu);
  v20 = v10;
  Acl = RtlCreateAcl(v10, (ULONG)v9, 2u);
  v12 = Sid;
  if ( Acl >= 0
    && RtlAddAccessAllowedAce(v10, 2u, 0x10000000u, Sid) >= 0
    && RtlAddAccessAllowedAce(v10, 2u, 0x80000000, PoolWithTag) >= 0
    && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0
    && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v10, 0) >= 0 )
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( SeAssignSecurity(0LL, SecurityDescriptor, &NewDescriptor, 0, SubjectContext, GenericMapping, PoolType) < 0 )
    {
      NewDescriptor = 0LL;
    }
    else
    {
      RtlLengthSecurityDescriptor(NewDescriptor);
      SeReleaseSubjectContext(SubjectContext);
      v4 = *(volatile signed __int32 **)(a2 + 208);
      v22 = v4;
      v17 = *(_DWORD *)(a2 + 272);
      *(_QWORD *)(a2 + 208) = 0LL;
      v14 = NtfsCacheSharedSecurityByDescriptor(a1);
      *(_QWORD *)(a2 + 208) = v14;
      *(_DWORD *)(a2 + 272) = *(_DWORD *)(v14 + 12);
      NtfsUpdateStandardInformation(a1, a2, 0LL, v15);
      v12 = Sid;
    }
  }
  if ( NewDescriptor )
    SeDeassignSecurity(&NewDescriptor);
  if ( SubjectContext )
    ExFreePoolWithTag(SubjectContext, 0);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  ExFreePoolWithTag(PoolWithTag, 0);
  ExFreePoolWithTag(v12, 0);
  if ( v4 )
  {
    IdentifierAuthority = v4;
    NtfsDereferenceSharedSecurity(&IdentifierAuthority);
  }
}
