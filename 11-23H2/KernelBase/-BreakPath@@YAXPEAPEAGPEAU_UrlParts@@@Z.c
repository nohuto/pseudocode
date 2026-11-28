/*
 * XREFs of ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180023384
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800230C8 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005B3A0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180023068 (-DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?IsSeparator@@YAHPEBG@Z @ 0x180024718 (-IsSeparator@@YAHPEBG@Z.c)
 */

void __fastcall BreakPath(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  const unsigned __int16 **v2; // r8
  const unsigned __int16 *v3; // rcx
  int v4; // r9d

  v2 = a1;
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
      if ( !*((_QWORD *)a2 + 3) )
      {
        if ( (unsigned int)IsSeparator(v3) )
        {
          *(_DWORD *)a2 = v4 | 0x100;
          ++*v2;
        }
      }
      DefaultBreakPath(v2, a2);
    }
  }
}
