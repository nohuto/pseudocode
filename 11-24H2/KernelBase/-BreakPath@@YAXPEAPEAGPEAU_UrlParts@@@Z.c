/*
 * XREFs of ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18002E0B0
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E24C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?IsDotDot@@YAHPEBG@Z @ 0x18002E208 (-IsDotDot@@YAHPEBG@Z.c)
 *     ?IsSeparator@@YAHPEBG@Z @ 0x18002E22C (-IsSeparator@@YAHPEBG@Z.c)
 */

void __fastcall BreakPath(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  const unsigned __int16 *v4; // rcx
  wint_t v5; // dx
  unsigned __int16 *v6; // r14
  bool v7; // zf
  wint_t *v8; // r8
  wint_t *v9; // rcx
  unsigned int v10; // eax
  int v11; // r8d

  v4 = *a1;
  v5 = *v4;
  if ( *v4 )
  {
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      *((_QWORD *)a2 + 4) = v4;
      *((_DWORD *)a2 + 10) = 1;
    }
    else
    {
      v6 = (unsigned __int16 *)v4;
      if ( !*((_QWORD *)a2 + 3) && (unsigned int)IsSeparator(v4) )
      {
        *(_DWORD *)a2 = v11 | 0x100;
        v6 = (unsigned __int16 *)++*a1;
        v5 = **a1;
      }
      if ( v5 )
      {
        if ( iswalpha(v5) && v6[1] == 58 || *v6 && v6[1] == 124 )
          *(_DWORD *)a2 |= 0x200u;
        v7 = (*(_BYTE *)a2 & 1) == 0;
        v8 = (wint_t *)*a1;
        *((_QWORD *)a2 + 4) = *a1;
        *((_DWORD *)a2 + 10) = 1;
        if ( v7 )
        {
LABEL_10:
          v9 = v8;
          if ( v8 )
          {
            while ( *v9 )
            {
              if ( *v9 == 47 )
              {
                ++*((_DWORD *)a2 + 10);
                v8 = v9 + 1;
                *v9 = 0;
                goto LABEL_10;
              }
              ++v9;
            }
          }
          if ( !*v8 )
          {
            v10 = *((_DWORD *)a2 + 10);
            if ( v10 > 1 )
              *((_DWORD *)a2 + 10) = v10 - 1;
LABEL_18:
            *(_DWORD *)a2 |= 0x1000u;
            return;
          }
          if ( *v8 == 46 && !v8[1] || (unsigned int)IsDotDot(v8) )
            goto LABEL_18;
        }
      }
    }
  }
}
