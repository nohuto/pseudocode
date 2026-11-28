/*
 * XREFs of ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003D444
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18003A9B0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18003D318 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x18003D4F8 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z @ 0x18003D540 (-DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z.c)
 *     ?IsSeparator@@YAHPEBG@Z @ 0x18003E268 (-IsSeparator@@YAHPEBG@Z.c)
 */

void __fastcall BreakPath(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  const unsigned __int16 *v3; // rcx
  const unsigned __int16 *v5; // rdi
  int v6; // edx
  unsigned __int16 *v7; // rcx
  int v8; // eax

  v3 = *a1;
  if ( *v3 )
  {
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      *((_QWORD *)a2 + 4) = v3;
      *((_DWORD *)a2 + 10) = 1;
    }
    else
    {
      v5 = v3;
      if ( *((_QWORD *)a2 + 3) || !(unsigned int)IsSeparator(v3) || (*(_DWORD *)a2 = v6 | 0x100, ++*a1, v5 = *a1, **a1) )
      {
        if ( (unsigned int)IsDosDrive(v5) || *v5 && v5[1] == 124 )
          *(_DWORD *)a2 |= 0x200u;
        v7 = (unsigned __int16 *)*a1;
        v8 = *(_DWORD *)a2;
        *((_QWORD *)a2 + 4) = *a1;
        *((_DWORD *)a2 + 10) = 1;
        if ( (v8 & 1) == 0 )
          DefaultBreakSegments(v7, a2);
      }
    }
  }
}
