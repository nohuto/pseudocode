/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z @ 0x1806030F8
 * Callers:
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x180600FF0 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::wstring::compare(char *a1, char *a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)&a2[2 * v2] );
  v3 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  return std::_Traits_compare<std::char_traits<unsigned short>>(a1, v3, a2, v2);
}
