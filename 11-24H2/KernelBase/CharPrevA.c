/*
 * XREFs of CharPrevA @ 0x1800383F0
 * Callers:
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180036F90 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x18003796C (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180037BDC (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180037E9C (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     PathRemoveBackslashA @ 0x180139B10 (PathRemoveBackslashA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180039210 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x1801277A4 (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall CharPrevA(LPCSTR lpszStart, LPCSTR lpszCurrent)
{
  CHAR *v2; // rbx
  int v4; // eax
  int v6; // ebp
  BYTE *v7; // r14

  v2 = (CHAR *)lpszCurrent;
  if ( lpszCurrent <= lpszStart )
    return v2;
  v4 = (unsigned __int8)IsMBToWCSExtPresent() ? CheckDBCSEnabledExt() : NlsMbCodePageTag;
  --v2;
  if ( !v4 )
    return v2;
  v6 = 0;
  v7 = (BYTE *)(v2 - 1);
  if ( v2 - 1 < lpszStart )
    return v2;
  do
  {
    if ( !IsDBCSLeadByte(*v7) )
      break;
    --v7;
    v6 ^= 1u;
  }
  while ( v7 >= (BYTE *)lpszStart );
  if ( v6 )
    return v2 - 1;
  else
    return v2;
}
