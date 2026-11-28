/*
 * XREFs of sub_1800AA0E8 @ 0x1800AA0E8
 * Callers:
 *     UrlIsW @ 0x180021470 (UrlIsW.c)
 *     sub_18005C75C @ 0x18005C75C (sub_18005C75C.c)
 * Callees:
 *     sub_18002154C @ 0x18002154C (sub_18002154C.c)
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 *     StrCmpNICW @ 0x180024740 (StrCmpNICW.c)
 */

__int64 __fastcall sub_1800AA0E8(LPCWSTR pszStr1, __int64 a2)
{
  wchar_t **v2; // r14
  unsigned int v3; // ebp
  unsigned int v6; // esi
  const WCHAR *v7; // rdi

  v2 = &off_180284E00;
  v3 = 0;
  v6 = 1;
  while ( 1 )
  {
    v7 = pszStr1;
    if ( *pszStr1 == 47 && pszStr1[1] == 47 )
      v7 = pszStr1 + 2;
    pszStr1 = v7;
    if ( !StrCmpNICW(v7, *v2, *((_DWORD *)v2 + 2))
      && v7[*((unsigned int *)v2 + 2)]
      && (int)sub_180022C04(a2, 0x104u) >= 0
      && (int)sub_18002154C(a2, v2[2], 0xFFFFFFFF) >= 0
      && (int)sub_18002154C(a2, L"://", 0xFFFFFFFF) >= 0 )
    {
      break;
    }
    ++v3;
    v2 += 3;
    if ( v3 >= 4 )
      return v6;
  }
  return (unsigned int)sub_18002154C(a2, v7, 0xFFFFFFFF);
}
