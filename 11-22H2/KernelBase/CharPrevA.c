/*
 * XREFs of CharPrevA @ 0x180081090
 * Callers:
 *     sub_1800FC98E @ 0x1800FC98E (sub_1800FC98E.c)
 *     sub_18014CB98 @ 0x18014CB98 (sub_18014CB98.c)
 *     sub_18014D1D4 @ 0x18014D1D4 (sub_18014D1D4.c)
 *     PathRemoveBackslashA @ 0x18014E290 (PathRemoveBackslashA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 *     sub_1800810EC @ 0x1800810EC (sub_1800810EC.c)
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
    if ( (unsigned int)sub_1800810EC() )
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
