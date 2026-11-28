/*
 * XREFs of ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x180603998
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x180600BE0 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x180600FF0 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180276C64 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z @ 0x180602F8C (-_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::filesystem::path::parent_path(std::filesystem *a1, __int64 a2, const unsigned __int16 *a3)
{
  std::filesystem *v4; // r11
  char *i; // rax
  char *v6; // rdx
  const void *v7; // r11
  char *v8; // rcx
  char *v9; // rcx

  v4 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v4 = *(std::filesystem **)a1;
  for ( i = std::filesystem::_Find_root_name_end(v4, (char *)v4 + 2 * *((_QWORD *)a1 + 2), a3);
        i != v6 && (*(_WORD *)i == 92 || *(_WORD *)i == 47);
        i += 2 )
  {
    ;
  }
  if ( i != v6 )
  {
    do
    {
      v8 = v6 - 2;
      if ( *((_WORD *)v6 - 1) == 92 )
        break;
      if ( *(_WORD *)v8 == 47 )
        break;
      v6 -= 2;
    }
    while ( i != v8 );
    if ( i != v6 )
    {
      do
      {
        v9 = v6 - 2;
        if ( *((_WORD *)v6 - 1) != 92 && *(_WORD *)v9 != 47 )
          break;
        v6 -= 2;
      }
      while ( i != v9 );
    }
  }
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((char *)a2, v7, (v6 - (_BYTE *)v7) >> 1);
  return a2;
}
