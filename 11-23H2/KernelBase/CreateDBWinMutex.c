/*
 * XREFs of CreateDBWinMutex @ 0x180060478
 * Callers:
 *     OutputDebugStringA @ 0x180060060 (OutputDebugStringA.c)
 * Callees:
 *     CreateMutexExW @ 0x180044BC0 (CreateMutexExW.c)
 *     GlobalFree @ 0x180060880 (GlobalFree.c)
 *     GlobalAlloc @ 0x1800609F0 (GlobalAlloc.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

HANDLE CreateDBWinMutex()
{
  ACL *v0; // rbx
  ACL *v1; // rdi
  HANDLE v2; // r14
  ULONG v3; // esi
  ULONG v4; // esi
  ULONG v5; // esi
  ACL *v6; // rax
  ULONG v7; // esi
  ACL *v8; // rax
  void *SubAuthority3; // [rsp+30h] [rbp-71h]
  PSID Sid; // [rsp+68h] [rbp-39h] BYREF
  PSID v12; // [rsp+70h] [rbp-31h] BYREF
  PSID v13; // [rsp+78h] [rbp-29h] BYREF
  PSID v14; // [rsp+80h] [rbp-21h] BYREF
  struct _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+88h] [rbp-19h] BYREF
  _BYTE SecurityDescriptor[40]; // [rsp+A0h] [rbp-1h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+C8h] [rbp+27h] BYREF
  _SID_IDENTIFIER_AUTHORITY v18; // [rsp+D0h] [rbp+2Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY v19; // [rsp+D8h] [rbp+37h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v0 = 0LL;
  v1 = 0LL;
  v2 = 0LL;
  *(_DWORD *)v18.Value = 0;
  *(_WORD *)&v18.Value[4] = 256;
  *(_DWORD *)v19.Value = 0;
  *(_WORD *)&v19.Value[4] = 4096;
  Sid = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &Sid) >= 0
    && RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &v12) >= 0
    && RtlAllocateAndInitializeSid(&v18, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &v13) >= 0
    && RtlAllocateAndInitializeSid(&v19, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &v14) >= 0
    && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0 )
  {
    v3 = RtlLengthSid(v13);
    v4 = RtlLengthSid(v12) + v3;
    v5 = RtlLengthSid(Sid) + 32 + v4;
    v6 = (ACL *)GlobalAlloc(0, v5);
    v0 = v6;
    if ( v6 )
    {
      if ( RtlCreateAcl(v6, v5, 2u) >= 0
        && RtlAddAccessAllowedAce(v0, 2u, 0x120001u, v13) >= 0
        && RtlAddAccessAllowedAce(v0, 2u, 0x1F0001u, Sid) >= 0
        && RtlAddAccessAllowedAce(v0, 2u, 0x1F0001u, v12) >= 0
        && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v0, 0) >= 0 )
      {
        v7 = RtlLengthSid(v14) + 16;
        v8 = (ACL *)GlobalAlloc(0, v7);
        v1 = v8;
        if ( v8 )
        {
          if ( RtlCreateAcl(v8, v7, 2u) >= 0 )
          {
            LODWORD(SubAuthority3) = 1;
            if ( RtlAddMandatoryAce(v1, 2u, 0, (ULONG)v14, 0x11u, SubAuthority3) >= 0
              && RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, v1, 0) >= 0 )
            {
              MutexAttributes.nLength = 24;
              MutexAttributes.lpSecurityDescriptor = SecurityDescriptor;
              MutexAttributes.bInheritHandle = 0;
              v2 = CreateMutexExW(&MutexAttributes, L"DBWinMutex", 0, 0x2120001u);
            }
          }
        }
      }
    }
  }
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v12 )
    RtlFreeSid(v12);
  if ( v13 )
    RtlFreeSid(v13);
  if ( v14 )
    RtlFreeSid(v14);
  if ( v0 )
    GlobalFree(v0);
  if ( v1 )
    GlobalFree(v1);
  return v2;
}
