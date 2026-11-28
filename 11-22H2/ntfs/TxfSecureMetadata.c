/*
 * XREFs of TxfSecureMetadata @ 0x1C0033954
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7FC (TxfInitializeTxfSystemDirectory.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001D354 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0112620 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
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
  ULONG v14; // ebx
  int v15; // r9d
  __int64 v16; // rax
  __int64 v17; // r9
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+48h] [rbp-A0h] BYREF
  int v19; // [rsp+50h] [rbp-98h]
  PSID Sid; // [rsp+58h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT *v21; // [rsp+60h] [rbp-88h]
  ACL *v22; // [rsp+68h] [rbp-80h]
  unsigned __int8 *v23; // [rsp+70h] [rbp-78h]
  volatile signed __int32 *v24; // [rsp+78h] [rbp-70h]
  __int64 v25; // [rsp+80h] [rbp-68h]
  _BYTE SecurityDescriptor[32]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-40h]
  volatile signed __int32 *IdentifierAuthority; // [rsp+B0h] [rbp-38h] BYREF

  v25 = a2;
  v22 = 0LL;
  NewDescriptor = 0LL;
  v4 = 0LL;
  v24 = 0LL;
  v19 = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v27 = 0LL;
  LODWORD(IdentifierAuthority) = 0;
  WORD2(IdentifierAuthority) = 1280;
  SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                         (POOL_TYPE)(PoolType | 0x10),
                                                         0x20uLL,
                                                         0x3066744Eu);
  v21 = SubjectContext;
  SeCaptureSubjectContext(SubjectContext);
  v6 = RtlLengthRequiredSid(2u);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x3066744Eu);
  v23 = PoolWithTag;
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
  v22 = v10;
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
      v14 = RtlLengthSecurityDescriptor(NewDescriptor);
      SeReleaseSubjectContext(SubjectContext);
      v4 = *(volatile signed __int32 **)(a2 + 208);
      v24 = v4;
      v19 = *(_DWORD *)(a2 + 272);
      *(_QWORD *)(a2 + 208) = 0LL;
      LOBYTE(v15) = 1;
      v16 = NtfsCacheSharedSecurityByDescriptor(a1, (_DWORD)NewDescriptor, v14, v15, 1);
      *(_QWORD *)(a2 + 208) = v16;
      *(_DWORD *)(a2 + 272) = *(_DWORD *)(v16 + 12);
      NtfsUpdateStandardInformation(a1, a2, 0LL, v17);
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
