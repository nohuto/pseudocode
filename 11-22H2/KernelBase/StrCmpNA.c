/*
 * XREFs of StrCmpNA @ 0x1800FBC30
 * Callers:
 *     <none>
 * Callees:
 *     GetCPInfo @ 0x180058770 (GetCPInfo.c)
 *     sub_180059130 @ 0x180059130 (sub_180059130.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

int __stdcall StrCmpNA(PCSTR psz1, PCSTR psz2, int nChar)
{
  BOOL v6; // eax
  BOOL v7; // r9d
  _cpinfo CPInfo; // [rsp+20h] [rbp-38h] BYREF

  v6 = GetCPInfo(0, &CPInfo);
  v7 = 0;
  if ( v6 )
    v7 = CPInfo.LeadByte[0] != 0;
  return sub_180059130((unsigned __int64)psz1, (CHAR *)psz2, nChar, v7);
}
