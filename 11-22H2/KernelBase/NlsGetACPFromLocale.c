/*
 * XREFs of NlsGetACPFromLocale @ 0x18013D7F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetCPHashNode @ 0x1800413D0 (GetCPHashNode.c)
 *     sub_1800762B8 @ 0x1800762B8 (sub_1800762B8.c)
 */

__int64 __fastcall NlsGetACPFromLocale(LCID a1, int a2)
{
  ULONG v2; // eax
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( (a2 & 0x60000000) != 0 || a1 == 2048 )
    return qword_180383BC8;
  v2 = sub_1800762B8(a1, a2);
  if ( !v2 )
    goto LABEL_8;
  if ( v2 == 65001 )
    return 0LL;
  if ( (unsigned int)GetCPHashNode(v2, &v4) )
  {
LABEL_8:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  return v4;
}
