/*
 * XREFs of StrCmpNICW @ 0x180024740
 * Callers:
 *     sub_180020FDC @ 0x180020FDC (sub_180020FDC.c)
 *     sub_1800232E8 @ 0x1800232E8 (sub_1800232E8.c)
 *     sub_180024574 @ 0x180024574 (sub_180024574.c)
 *     sub_1800245F0 @ 0x1800245F0 (sub_1800245F0.c)
 *     sub_1800AA0E8 @ 0x1800AA0E8 (sub_1800AA0E8.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICW(LPCWSTR pszStr1, LPCWSTR pszStr2, int nChar)
{
  int v3; // r10d
  int v6; // r9d
  int v7; // ecx
  int v8; // edx
  int v9; // r8d

  v3 = nChar;
  if ( !nChar )
    return 0;
  do
  {
    v6 = *pszStr1++;
    v7 = *pszStr2++;
    v8 = v6 + 32;
    if ( (unsigned int)(v6 - 65) > 0x19 )
      v8 = v6;
    v9 = v7 + 32;
    if ( (unsigned int)(v7 - 65) > 0x19 )
      v9 = v7;
    --v3;
  }
  while ( v3 && v8 && v8 == v9 );
  return v8 - v9;
}
