/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x180602728
 * Callers:
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x1805FFD48 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1806001E0 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x1806005F0 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::wstring::compare(char *a1, __int64 a2, unsigned __int64 a3, char *a4)
{
  char *v4; // rax
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r9

  v4 = a4;
  v5 = a3;
  v6 = *((_QWORD *)a4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(char **)v4;
  if ( *((_QWORD *)a1 + 2) < a3 )
    v5 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  return std::_Traits_compare<std::char_traits<unsigned short>>(a1, v5, v4, v6);
}
