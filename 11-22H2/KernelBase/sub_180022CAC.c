/*
 * XREFs of sub_180022CAC @ 0x180022CAC
 * Callers:
 *     sub_180021310 @ 0x180021310 (sub_180021310.c)
 *     sub_180022914 @ 0x180022914 (sub_180022914.c)
 *     sub_18002427C @ 0x18002427C (sub_18002427C.c)
 *     sub_18005C394 @ 0x18005C394 (sub_18005C394.c)
 *     sub_180134F18 @ 0x180134F18 (sub_180134F18.c)
 *     sub_180135B38 @ 0x180135B38 (sub_180135B38.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 */

LPCWSTR __fastcall sub_180022CAC(const WCHAR *lpString, _DWORD *a2, unsigned int a3)
{
  LPCWSTR v5; // rbx
  WCHAR v6; // ax
  int v7; // edi
  int v8; // eax

  v5 = lpString;
  if ( lpString )
  {
    v6 = *lpString;
    while ( 1 )
    {
      v7 = 0;
      if ( v6 != 8 )
        goto LABEL_4;
      do
      {
        ++v5;
        ++v7;
      }
      while ( *v5 == 8 );
      if ( !v7 )
LABEL_4:
        v7 = 1;
      if ( v7 + *a2 >= a3 )
        return 0LL;
      v8 = lstrlenW(v5);
      *a2 += v7;
      v5 += v8 + 1;
      if ( v5 )
      {
        v6 = *v5;
        if ( *v5 == 8 )
          continue;
      }
      return v5;
    }
  }
  return v5;
}
