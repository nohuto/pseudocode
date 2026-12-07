/*
 * XREFs of ?SHIsAccountDomainUser@@YA_NPEBG@Z
 * Callers:
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ
 * Callees:
 *     __security_check_cookie
 *     SHParseUserName
 */

char __fastcall SHIsAccountDomainUser(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  char v4; // cl
  unsigned __int16 v6[256]; // [rsp+30h] [rbp-428h] BYREF
  char v7[528]; // [rsp+230h] [rbp-228h] BYREF

  v3 = SHParseUserName(a1, v6, a3, v7);
  v4 = 0;
  if ( v3 >= 0 )
  {
    return v6[0] != 0;
  }
  return v4;
}
