/*
 * XREFs of BasepIsLogonSid @ 0x1800E6618
 * Callers:
 *     BasepBuildPackageSecurityDescriptor @ 0x1800E5FE4 (BasepBuildPackageSecurityDescriptor.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

bool __fastcall BasepIsLogonSid(PSID Sid)
{
  PSID_IDENTIFIER_AUTHORITY v2; // rax
  int v3; // ecx

  v2 = RtlIdentifierAuthoritySid(Sid);
  v3 = -*(_DWORD *)v2->Value;
  if ( !*(_DWORD *)v2->Value )
    v3 = 1280 - *(unsigned __int16 *)&v2->Value[4];
  return !v3 && *RtlSubAuthorityCountSid(Sid) == 3 && *RtlSubAuthoritySid(Sid, 0) == 5;
}
