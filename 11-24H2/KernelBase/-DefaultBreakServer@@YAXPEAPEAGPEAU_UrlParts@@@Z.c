/*
 * XREFs of ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800E14F8
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

void __fastcall DefaultBreakServer(LPCWSTR *a1, struct _UrlParts *a2)
{
  unsigned __int16 *v2; // rax
  bool v3; // zf
  _WORD *v4; // rax

  if ( **a1 == 47 )
  {
    *(_DWORD *)a2 |= 0x100u;
    v2 = (unsigned __int16 *)(*a1 + 1);
    *a1 = v2;
    if ( *v2 == 47 )
    {
      v3 = v2 + 1 == 0LL;
      v4 = v2 + 1;
      *((_QWORD *)a2 + 3) = v4;
      if ( !v3 )
      {
        while ( *v4 )
        {
          if ( *v4 == 47 )
          {
            if ( !v4 )
              break;
            *v4 = 0;
            *a1 = v4 + 1;
            return;
          }
          ++v4;
        }
      }
      *a1 += lstrlenW(*a1);
    }
  }
  else if ( *((_QWORD *)a2 + 1) )
  {
    *(_DWORD *)a2 |= 1u;
  }
}
