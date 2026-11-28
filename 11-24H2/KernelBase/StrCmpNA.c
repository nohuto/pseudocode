/*
 * XREFs of StrCmpNA @ 0x180037AB0
 * Callers:
 *     <none>
 * Callees:
 *     _StrCmpNA @ 0x1800384AC (_StrCmpNA.c)
 *     GetCPInfo @ 0x1800386C0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

int __stdcall StrCmpNA(PCSTR psz1, PCSTR psz2, int nChar)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-38h] BYREF

  memset(&CPInfo, 0, sizeof(CPInfo));
  GetCPInfo(0, &CPInfo);
  return StrCmpNA(psz1, psz2);
}
