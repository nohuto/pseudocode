/*
 * XREFs of ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18005C4E8
 * Callers:
 *     UrlApplySchemeA @ 0x18005B190 (UrlApplySchemeA.c)
 *     UrlUnescapeA @ 0x18005B620 (UrlUnescapeA.c)
 *     UrlGetPartA @ 0x18005C380 (UrlGetPartA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x18012DFFC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x18012E6B0 (PathCreateFromUrlA.c)
 *     UrlCreateFromPathA @ 0x18012EC90 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x18012EDF0 (UrlEscapeA.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005C540 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall CopyOutA(struct ShStrA *a1, char *a2, unsigned int *a3)
{
  const char *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r11d

  v4 = (const char *)*((_QWORD *)a1 + 9);
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( *a3 > (unsigned int)v5 && a2 )
    v6 = StringCchCopyA(a2, *a3, v4);
  else
    v6 = -2147467261;
  *a3 = v5 + (v6 >> 31);
  return v6;
}
