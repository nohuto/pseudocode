/*
 * XREFs of sub_18005BB94 @ 0x18005BB94
 * Callers:
 *     sub_18005BB24 @ 0x18005BB24 (sub_18005BB24.c)
 *     sub_18005C75C @ 0x18005C75C (sub_18005C75C.c)
 * Callees:
 *     sub_180023468 @ 0x180023468 (sub_180023468.c)
 *     sub_1800245F0 @ 0x1800245F0 (sub_1800245F0.c)
 *     sub_1800246E8 @ 0x1800246E8 (sub_1800246E8.c)
 *     PathIsUNCW @ 0x180026B30 (PathIsUNCW.c)
 *     sub_18005BBF4 @ 0x18005BBF4 (sub_18005BBF4.c)
 */

WCHAR *__fastcall sub_18005BB94(WCHAR *pszPath)
{
  __int16 *v2; // rax
  _DWORD *v3; // r8
  int v5; // eax
  unsigned __int64 v6; // rbx
  WCHAR *nChar; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)((__int64 (*)(void))sub_18005BBF4)() || PathIsUNCW(pszPath) )
    return pszPath;
  v2 = sub_180023468((__int16 *)pszPath, (unsigned int *)&nChar, 0);
  if ( !v2 || (unsigned int)sub_1800245F0((LPCWSTR)v2, (int)nChar, v3) != 9 )
    return 0LL;
  nChar = &pszPath[(unsigned int)nChar + 1];
  v5 = sub_1800246E8(&nChar);
  if ( v5 != 2 )
  {
    if ( v5 == 4 )
      return nChar - 1;
    return 0LL;
  }
  v6 = (unsigned __int64)(nChar + 1);
  return (WCHAR *)(v6 & -(__int64)((unsigned int)sub_18005BBF4(nChar + 1) != 0));
}
