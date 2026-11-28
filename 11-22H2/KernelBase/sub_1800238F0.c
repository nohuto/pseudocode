/*
 * XREFs of sub_1800238F0 @ 0x1800238F0
 * Callers:
 *     UrlCanonicalizeW @ 0x18001E260 (UrlCanonicalizeW.c)
 *     sub_18001E454 @ 0x18001E454 (sub_18001E454.c)
 *     UrlEscapeW @ 0x180021260 (UrlEscapeW.c)
 *     UrlIsW @ 0x180021470 (UrlIsW.c)
 *     UrlGetPartW @ 0x180021B10 (UrlGetPartW.c)
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 *     sub_1800237D8 @ 0x1800237D8 (sub_1800237D8.c)
 *     sub_1800242AC @ 0x1800242AC (sub_1800242AC.c)
 *     UrlApplySchemeA @ 0x18005B2A0 (UrlApplySchemeA.c)
 *     UrlCreateFromPathW @ 0x18005B400 (UrlCreateFromPathW.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     sub_18005BB24 @ 0x18005BB24 (sub_18005BB24.c)
 *     PathCreateFromUrlW @ 0x18005BD00 (PathCreateFromUrlW.c)
 *     sub_18005BDB8 @ 0x18005BDB8 (sub_18005BDB8.c)
 *     UrlUnescapeW @ 0x18005C180 (UrlUnescapeW.c)
 *     UrlGetPartA @ 0x18005C490 (UrlGetPartA.c)
 *     UrlApplySchemeW @ 0x18005C6B0 (UrlApplySchemeW.c)
 *     sub_180135130 @ 0x180135130 (sub_180135130.c)
 *     sub_18013570C @ 0x18013570C (sub_18013570C.c)
 *     sub_180135C6C @ 0x180135C6C (sub_180135C6C.c)
 *     PathCreateFromUrlA @ 0x180135DC0 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x180135F20 (PathCreateFromUrlAlloc.c)
 *     UrlCompareA @ 0x180136080 (UrlCompareA.c)
 *     UrlCompareW @ 0x180136210 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1801363A0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x180136500 (UrlEscapeA.c)
 *     UrlIsA @ 0x180136B80 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 */

__int64 __fastcall sub_1800238F0(_WORD *a1)
{
  _WORD *v2; // rcx
  __int64 result; // rax

  v2 = (_WORD *)*((_QWORD *)a1 + 17);
  if ( v2 != a1 )
    LocalFree(v2);
  result = 0LL;
  *((_QWORD *)a1 + 17) = a1;
  *a1 = 0;
  *((_DWORD *)a1 + 36) = 65;
  return result;
}
