/*
 * XREFs of PathIsUNCServerA @ 0x180146110
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA @ 0x180058250 (StrChrA.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800F53FA (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 */

BOOL __stdcall PathIsUNCServerA(LPCSTR pszPath)
{
  int IsUNCExA; // ebx
  PCSTR pszStart; // [rsp+30h] [rbp+8h] BYREF

  IsUNCExA = 0;
  if ( pszPath )
  {
    pszStart = 0LL;
    IsUNCExA = PathIsUNCExA(pszPath, &pszStart);
    if ( IsUNCExA )
    {
      if ( StrChrA(pszStart, 0x5Cu) )
        return 0;
    }
  }
  return IsUNCExA;
}
