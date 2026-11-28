/*
 * XREFs of IsTIFileDescriptor @ 0x18007EA4C
 * Callers:
 *     IsFileOwnedByTrustedInstaller @ 0x18007E860 (IsFileOwnedByTrustedInstaller.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

HLOCAL __fastcall IsTIFileDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  ULONG v2; // eax
  HLOCAL result; // rax
  HLOCAL v4; // rbx
  unsigned int v5; // edi
  BOOLEAN OwnerDefaulted[8]; // [rsp+20h] [rbp-20h] BYREF
  PSID Owner; // [rsp+28h] [rbp-18h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+30h] [rbp-10h] BYREF

  Owner = 0LL;
  OwnerDefaulted[0] = 0;
  v2 = RtlLengthRequiredSid(6u);
  result = LocalAlloc(0, v2);
  v4 = result;
  if ( result )
  {
    *(_DWORD *)IdentifierAuthority.Value = 0;
    *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
    RtlInitializeSid(result, &IdentifierAuthority, 6u);
    v5 = 1;
    *RtlSubAuthoritySid(v4, 0) = 80;
    *RtlSubAuthoritySid(v4, 1u) = 956008885;
    *RtlSubAuthoritySid(v4, 2u) = -876444647;
    *RtlSubAuthoritySid(v4, 3u) = 1831038044;
    *RtlSubAuthoritySid(v4, 4u) = 1853292631;
    *RtlSubAuthoritySid(v4, 5u) = -2023488832;
    if ( RtlGetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, OwnerDefaulted) < 0
      || !Owner
      || !RtlEqualSid(v4, Owner) )
    {
      v5 = 0;
    }
    LocalFree(v4);
    return (HLOCAL)v5;
  }
  return result;
}
