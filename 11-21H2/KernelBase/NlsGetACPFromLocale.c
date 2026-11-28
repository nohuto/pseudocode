/*
 * XREFs of NlsGetACPFromLocale @ 0x180103670
 * Callers:
 *     <none>
 * Callees:
 *     GetCPHashNode @ 0x180035920 (GetCPHashNode.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     NlsGetCodePageFromLocale @ 0x180051EC8 (NlsGetCodePageFromLocale.c)
 */

__int64 __fastcall NlsGetACPFromLocale(LCID a1, int a2)
{
  ULONG CodePageFromLocale; // eax
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( (a2 & 0x60000000) != 0 || a1 == 2048 )
    return gpACPHashN;
  CodePageFromLocale = NlsGetCodePageFromLocale(a1, a2);
  if ( !CodePageFromLocale )
    goto LABEL_8;
  if ( CodePageFromLocale == 65001 )
    return 0LL;
  if ( (unsigned int)GetCPHashNode(CodePageFromLocale, &v4) )
  {
LABEL_8:
    SetLastError_0(0x57u);
    return 0LL;
  }
  return v4;
}
