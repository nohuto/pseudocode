/*
 * XREFs of BasepBuildPackageSecurityDescriptor @ 0x1800E5FE4
 * Callers:
 *     BasepCreateAppContainerObjectDirectories @ 0x18018EDB8 (BasepCreateAppContainerObjectDirectories.c)
 * Callees:
 *     BasepIsLogonSid @ 0x1800E6618 (BasepIsLogonSid.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepBuildPackageSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID Sid,
        void *a3,
        char a4,
        PSECURITY_DESCRIPTOR SecurityDescriptora)
{
  char v5; // r14
  NTSTATUS result; // eax
  NTSTATUS Acl; // ebx
  ULONG v11; // eax
  int v12; // edi
  ULONG v13; // esi
  int v14; // r13d
  int v15; // r12d
  int v16; // r15d
  ULONG i; // ebx
  ULONG v18; // esi
  ACL *Heap; // rax
  ACL *v20; // rdi
  ULONG j; // ebx
  PSID v22; // rsi
  PSID v23; // rsi
  ULONG AclRevision; // [rsp+60h] [rbp-61h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+64h] [rbp-5Dh] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+65h] [rbp-5Ch] BYREF
  PACL Dacl; // [rsp+68h] [rbp-59h] BYREF
  PVOID Ace; // [rsp+70h] [rbp-51h] BYREF
  PSID pSid; // [rsp+78h] [rbp-49h] BYREF
  PSID P; // [rsp+80h] [rbp-41h] BYREF
  PSID v31; // [rsp+88h] [rbp-39h] BYREF
  int v32; // [rsp+90h] [rbp-31h]
  PSID Sid1; // [rsp+98h] [rbp-29h]
  PVOID AceList; // [rsp+A0h] [rbp-21h] BYREF
  PSID Sida; // [rsp+A8h] [rbp-19h]
  PSECURITY_DESCRIPTOR v36; // [rsp+B0h] [rbp-11h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B8h] [rbp-9h] BYREF
  _SID_IDENTIFIER_AUTHORITY v38; // [rsp+C0h] [rbp-1h] BYREF
  __int64 Information; // [rsp+C8h] [rbp+7h] BYREF
  int v40; // [rsp+D0h] [rbp+Fh]

  v5 = 0;
  Sida = Sid;
  Sid1 = a3;
  Information = 0LL;
  v40 = 0;
  v36 = SecurityDescriptora;
  AceList = 0LL;
  AclRevision = 0;
  Ace = 0LL;
  Dacl = 0LL;
  DaclDefaulted = 0;
  DaclPresent[0] = 0;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)v38.Value = 0;
  *(_WORD *)&v38.Value[4] = 256;
  pSid = 0LL;
  v31 = 0LL;
  P = 0LL;
  result = RtlCreateSecurityDescriptor(SecurityDescriptora, 1u);
  if ( result < 0 )
    return result;
  result = RtlGetDaclSecurityDescriptor(SecurityDescriptor, DaclPresent, &Dacl, &DaclDefaulted);
  if ( result < 0 )
    return result;
  Acl = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
  if ( Acl >= 0 )
  {
    Acl = RtlQueryInformationAcl(Dacl, &AclRevision, 4u, AclRevisionInformation);
    if ( Acl >= 0 )
    {
      v11 = RtlLengthSid(Sid);
      v12 = 0;
      v13 = 0;
      v14 = HIDWORD(Information) + 2 * v11;
      v32 = a4 & 1;
      if ( (a4 & 1) != 0 )
      {
        Acl = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &pSid);
        if ( Acl < 0 )
          goto LABEL_43;
        v12 = 1;
        v13 = RtlLengthSid(pSid);
      }
      v15 = a4 & 4;
      if ( (a4 & 4) != 0 )
      {
        Acl = RtlAllocateAndInitializeSid(&v38, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &P);
        if ( Acl < 0 )
          goto LABEL_43;
        ++v12;
        v13 += RtlLengthSid(P);
      }
      v16 = a4 & 2;
      if ( !v16 )
        goto LABEL_8;
      Acl = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0xCu, 0, 0, 0, 0, 0, 0, 0, &v31);
      if ( Acl >= 0 )
      {
        ++v12;
        v13 += RtlLengthSid(v31);
LABEL_8:
        for ( i = 0; ; ++i )
        {
          if ( i >= (unsigned int)Information || RtlGetAce(Dacl, i, &Ace) < 0 )
          {
            v12 += 2;
            v13 += 2 * RtlLengthSid(Sid1);
            goto LABEL_14;
          }
          if ( RtlEqualSid(Sid1, (char *)Ace + 8) )
            break;
        }
        v5 = 1;
LABEL_14:
        v18 = (v13 + v14 + 19 + 8 * v12) & 0xFFFFFFFC;
        Heap = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
        v20 = Heap;
        if ( !Heap )
          return -1073741801;
        memset_0(Heap, 0, v18);
        Acl = RtlCreateAcl(v20, v18, AclRevision);
        if ( Acl < 0 )
          goto LABEL_31;
        Acl = RtlGetAce(Dacl, 0, &AceList);
        if ( Acl < 0 )
          goto LABEL_31;
        Acl = RtlAddAce(v20, AclRevision, 0, AceList, HIDWORD(Information) - 8);
        if ( Acl < 0 )
          goto LABEL_31;
        for ( j = 0; j < (unsigned int)Information; ++j )
        {
          if ( RtlGetAce(v20, j, &Ace) < 0 )
            break;
          if ( (unsigned __int8)BasepIsLogonSid((char *)Ace + 8) && (*((_BYTE *)Ace + 1) & 8) == 0 )
            *((_DWORD *)Ace + 1) = 983055;
        }
        if ( !v5 )
        {
          v23 = Sid1;
          Acl = RtlAddAccessAllowedAce(v20, AclRevision, 0xF000Fu, Sid1);
          if ( Acl < 0 )
            goto LABEL_31;
          Acl = RtlAddAccessAllowedAceEx(v20, AclRevision, 0xBu, 0x10000000u, v23);
          if ( Acl < 0 )
            goto LABEL_31;
        }
        if ( (v22 = Sida, Acl = RtlAddAccessAllowedAce(v20, AclRevision, 0xF000Fu, Sida), Acl < 0)
          || (Acl = RtlAddAccessAllowedAceEx(v20, AclRevision, 0xBu, 0x10000000u, v22), Acl < 0)
          || v32 && (Acl = RtlAddAccessAllowedAceEx(v20, AclRevision, 0xBu, 0x10000000u, pSid), Acl < 0)
          || v15 && (Acl = RtlAddAccessAllowedAceEx(v20, AclRevision, 0xBu, 0xA0000000, P), Acl < 0)
          || v16 && (Acl = RtlAddAccessAllowedAceEx(v20, AclRevision, 0xBu, 0xA0000000, v31), Acl < 0)
          || (Acl = RtlSetDaclSecurityDescriptor(v36, 1u, v20, 0), Acl < 0) )
        {
LABEL_31:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
        }
      }
    }
  }
LABEL_43:
  if ( pSid )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pSid);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v31 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
  return Acl;
}
