/*
 * XREFs of ?_IncludePropertyKey@@YAHAEBU_tagpropertykey@@@Z @ 0x18042B6D4
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18042B124 (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall _IncludePropertyKey(const struct _tagpropertykey *a1)
{
  const GUID **v2; // r11
  unsigned int v3; // r9d
  int v4; // eax
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  unsigned int v7; // ecx

  v2 = (const GUID **)off_18070AD10;
  v3 = 1;
  do
  {
    if ( !v3 )
      break;
    v4 = operator==(&a1->fmtid, *v2);
    v7 = 0;
    if ( !v4 )
      v7 = v5;
    v3 = v7;
  }
  while ( v6 < 4 );
  return v3;
}
