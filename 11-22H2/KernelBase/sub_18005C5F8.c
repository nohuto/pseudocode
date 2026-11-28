/*
 * XREFs of sub_18005C5F8 @ 0x18005C5F8
 * Callers:
 *     UrlApplySchemeA @ 0x18005B2A0 (UrlApplySchemeA.c)
 *     UrlUnescapeA @ 0x18005B730 (UrlUnescapeA.c)
 *     UrlGetPartA @ 0x18005C490 (UrlGetPartA.c)
 *     sub_18013570C @ 0x18013570C (sub_18013570C.c)
 *     PathCreateFromUrlA @ 0x180135DC0 (PathCreateFromUrlA.c)
 *     UrlCreateFromPathA @ 0x1801363A0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x180136500 (UrlEscapeA.c)
 * Callees:
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 */

__int64 __fastcall sub_18005C5F8(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r11d

  v4 = *(_QWORD *)(a1 + 72);
  v5 = -1LL;
  do
    ++v5;
  while ( *(_BYTE *)(v4 + v5) );
  if ( *a3 > (unsigned int)v5 && a2 )
    v6 = sub_18005C650(a2, (unsigned int)*a3, v4);
  else
    v6 = -2147467261;
  *a3 = v5 + (v6 >> 31);
  return v6;
}
