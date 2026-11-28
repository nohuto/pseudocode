/*
 * XREFs of ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x180602878
 * Callers:
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x1806005F0 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180276C14 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z @ 0x18060258C (-_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::filesystem::path::filename(std::filesystem *a1, __int64 a2)
{
  std::filesystem *v3; // r8
  char *i; // rax
  char *v5; // rdx
  char *v6; // r11
  char *v7; // rcx

  v3 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v3 = *(std::filesystem **)a1;
  for ( i = std::filesystem::_Find_root_name_end(
              v3,
              (char *)v3 + 2 * *((_QWORD *)a1 + 2),
              (const unsigned __int16 *const)v3); i != v5 && (*(_WORD *)i == 92 || *(_WORD *)i == 47); i += 2 )
    ;
  if ( i != v5 )
  {
    do
    {
      v7 = v6 - 2;
      if ( *((_WORD *)v6 - 1) == 92 )
        break;
      if ( *(_WORD *)v7 == 47 )
        break;
      v6 -= 2;
    }
    while ( i != v7 );
  }
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((char *)a2, v6, (v5 - v6) >> 1);
  return a2;
}
