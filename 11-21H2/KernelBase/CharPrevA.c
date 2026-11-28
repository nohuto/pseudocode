/*
 * XREFs of CharPrevA @ 0x18007F850
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800ADF34 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180112808 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180112E70 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     PathRemoveBackslashA @ 0x180114330 (PathRemoveBackslashA.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x18004A128 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x18004A280 (IsDBCSLeadByte.c)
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
