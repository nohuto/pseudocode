/*
 * XREFs of sub_180059344 @ 0x180059344
 * Callers:
 *     sub_1800592F8 @ 0x1800592F8 (sub_1800592F8.c)
 *     UrlApplySchemeA @ 0x18005B2A0 (UrlApplySchemeA.c)
 *     UrlUnescapeA @ 0x18005B730 (UrlUnescapeA.c)
 *     sub_18005C278 @ 0x18005C278 (sub_18005C278.c)
 *     UrlGetPartA @ 0x18005C490 (UrlGetPartA.c)
 *     sub_18013570C @ 0x18013570C (sub_18013570C.c)
 *     PathCreateFromUrlA @ 0x180135DC0 (PathCreateFromUrlA.c)
 *     UrlCanonicalizeA @ 0x180135FE0 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x1801363A0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x180136500 (UrlEscapeA.c)
 *     UrlHashW @ 0x180136AD0 (UrlHashW.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 */

HLOCAL __fastcall sub_180059344(_BYTE *a1)
{
  _BYTE *v2; // rcx
  HLOCAL result; // rax

  v2 = (_BYTE *)*((_QWORD *)a1 + 9);
  if ( v2 != a1 )
    result = LocalFree(v2);
  *a1 = 0;
  *((_QWORD *)a1 + 9) = a1;
  *((_DWORD *)a1 + 20) = 65;
  return result;
}
