/*
 * XREFs of CharPrevA @ 0x180080F80
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800F52BE (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180145488 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180145AC4 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     PathRemoveBackslashA @ 0x180146B80 (PathRemoveBackslashA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x180080FDC (IS_DBCS_ENABLED.c)
 */

LPSTR __stdcall CharPrevA(LPCSTR lpszStart, LPCSTR lpszCurrent)
{
  CHAR *v2; // rbx
  int v5; // ebp
  BYTE *v6; // rdi

  v2 = (CHAR *)lpszCurrent;
  if ( lpszCurrent > lpszStart )
  {
    v2 = (CHAR *)(lpszCurrent - 1);
    if ( (unsigned int)IS_DBCS_ENABLED() )
    {
      v5 = 0;
      v6 = (BYTE *)(v2 - 1);
      if ( v2 - 1 >= lpszStart )
      {
        do
        {
          if ( !IsDBCSLeadByte(*v6) )
            break;
          --v6;
          v5 ^= 1u;
        }
        while ( v6 >= (BYTE *)lpszStart );
        if ( v5 )
          --v2;
      }
    }
  }
  return v2;
}
