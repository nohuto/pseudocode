/*
 * XREFs of sub_180007050 @ 0x180007050
 * Callers:
 *     sub_180006A80 @ 0x180006A80 (sub_180006A80.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

bool __fastcall sub_180007050(PSID Sid)
{
  PSID_IDENTIFIER_AUTHORITY v2; // rax
  int v3; // ecx

  v2 = RtlIdentifierAuthoritySid(Sid);
  v3 = -*(_DWORD *)v2->Value;
  if ( !*(_DWORD *)v2->Value )
    v3 = 1280 - *(unsigned __int16 *)&v2->Value[4];
  return !v3 && *RtlSubAuthorityCountSid(Sid) == 3 && *RtlSubAuthoritySid(Sid, 0) == 5;
}
