/*
 * XREFs of sub_1800859EC @ 0x1800859EC
 * Callers:
 *     UrlCanonicalizeW @ 0x18001E260 (UrlCanonicalizeW.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 */

__int64 __fastcall sub_1800859EC(__int64 a1, _WORD *a2, unsigned int *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // ecx

  v5 = lstrlenW(&String);
  if ( v5 < *a3 && a2 )
    v6 = sub_180022D30(a2, *a3, (__int64)&String);
  else
    v6 = -2147467261;
  *a3 = v5 + (v6 >> 31);
  return v6;
}
