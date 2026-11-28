/*
 * XREFs of sub_18002427C @ 0x18002427C
 * Callers:
 *     sub_180021310 @ 0x180021310 (sub_180021310.c)
 *     sub_180022914 @ 0x180022914 (sub_180022914.c)
 *     sub_18005C078 @ 0x18005C078 (sub_18005C078.c)
 *     sub_18005C394 @ 0x18005C394 (sub_18005C394.c)
 * Callees:
 *     sub_180022CAC @ 0x180022CAC (sub_180022CAC.c)
 */

LPCWSTR __fastcall sub_18002427C(const WCHAR *a1, _DWORD *a2, unsigned int a3)
{
  *a2 = 0;
  if ( !a1 || !a3 )
    return 0LL;
  if ( *a1 == 8 )
    return sub_180022CAC(a1, a2, a3);
  return a1;
}
