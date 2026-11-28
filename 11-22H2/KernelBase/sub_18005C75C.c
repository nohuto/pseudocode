/*
 * XREFs of sub_18005C75C @ 0x18005C75C
 * Callers:
 *     UrlApplySchemeA @ 0x18005B2A0 (UrlApplySchemeA.c)
 *     UrlApplySchemeW @ 0x18005C6B0 (UrlApplySchemeW.c)
 * Callees:
 *     sub_180023468 @ 0x180023468 (sub_180023468.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 *     sub_18005BB94 @ 0x18005BB94 (sub_18005BB94.c)
 *     sub_18005C7F0 @ 0x18005C7F0 (sub_18005C7F0.c)
 *     sub_1800AA0E8 @ 0x1800AA0E8 (sub_1800AA0E8.c)
 */

__int64 __fastcall sub_18005C75C(WCHAR *pszPath, __int64 a2, int a3)
{
  unsigned int v6; // ebx
  WCHAR *v8; // rax
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v6 = 1;
  if ( ((a3 & 8) != 0 || !sub_180023468((__int16 *)pszPath, &v9, 0))
    && ((a3 & 2) == 0 || (v6 = sub_1800AA0E8(pszPath)) != 0) )
  {
    if ( (a3 & 4) != 0 && (v8 = sub_18005BB94(pszPath)) != 0LL && (int)sub_18005B4B0(v8, a2, 0) >= 0 )
    {
      return 0;
    }
    else if ( (a3 & 1) != 0 || !a3 )
    {
      return (unsigned int)sub_18005C7F0(pszPath, a2);
    }
  }
  return v6;
}
