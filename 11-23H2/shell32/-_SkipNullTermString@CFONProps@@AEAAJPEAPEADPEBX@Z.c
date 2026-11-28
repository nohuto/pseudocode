/*
 * XREFs of ?_SkipNullTermString@CFONProps@@AEAAJPEAPEADPEBX@Z @ 0x1804CC498
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x1804CBC98 (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFONProps::_SkipNullTermString(CFONProps *this, char **a2, char *a3)
{
  char *v3; // rax
  char *v4; // rcx

  v3 = *a2;
  if ( *a2 >= a3 )
    return 2147500037LL;
  v4 = *a2;
  do
  {
    if ( !*v4 )
      break;
    v3 = v4 + 1;
    *a2 = v4 + 1;
    v4 = v3;
  }
  while ( v3 < a3 );
  if ( v3 >= a3 || *v3 )
    return 2147500037LL;
  *a2 = v3 + 1;
  return 0LL;
}
