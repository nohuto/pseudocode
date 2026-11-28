/*
 * XREFs of ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18002D3DC
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319B8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?CanonServer@@YAXPEBU_UrlParts@@@Z @ 0x18002D43C (-CanonServer@@YAXPEBU_UrlParts@@@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18002D8EC (-CanonSegments@@YAXPEAGKH@Z.c)
 */

void __fastcall CanonParts(struct _UrlParts *a1)
{
  unsigned int v2; // edx
  unsigned int v3; // edx

  CanonServer(a1);
  v2 = *((_DWORD *)a1 + 10);
  if ( v2 )
    CanonSegments(*((unsigned __int16 **)a1 + 4), v2, *(_DWORD *)a1 & 0x200);
  v3 = *((_DWORD *)a1 + 14);
  if ( v3 )
    CanonSegments(*((unsigned __int16 **)a1 + 6), v3, 0);
  if ( *((_DWORD *)a1 + 14) )
    CanonCombineSegs(a1);
}
