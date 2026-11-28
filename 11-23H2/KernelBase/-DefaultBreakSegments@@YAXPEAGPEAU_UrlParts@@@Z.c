/*
 * XREFs of ?DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z @ 0x180023774
 * Callers:
 *     ?DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180023068 (-DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DefaultBreakSegments(unsigned __int16 *a1, struct _UrlParts *a2)
{
  unsigned __int16 *v2; // rax
  unsigned __int16 i; // r8
  unsigned int v4; // eax

LABEL_1:
  v2 = a1;
  if ( a1 )
  {
    for ( i = *a1; i; i = *v2 )
    {
      if ( i == 47 )
      {
        if ( !v2 )
          break;
        ++*((_DWORD *)a2 + 10);
        a1 = v2 + 1;
        *v2 = 0;
        goto LABEL_1;
      }
      ++v2;
    }
  }
  if ( !*a1 )
  {
    v4 = *((_DWORD *)a2 + 10);
    if ( v4 > 1 )
      *((_DWORD *)a2 + 10) = v4 - 1;
    goto LABEL_13;
  }
  if ( *a1 == 46 && (!a1[1] || *a1 == 46 && a1[1] == 46 && !a1[2]) )
LABEL_13:
    *(_DWORD *)a2 |= 0x1000u;
}
