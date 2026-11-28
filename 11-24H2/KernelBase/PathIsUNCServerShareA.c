/*
 * XREFs of PathIsUNCServerShareA @ 0x1801392F0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA @ 0x180039500 (StrChrA.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800FFAB8 (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 */

BOOL __stdcall PathIsUNCServerShareA(LPCSTR pszPath)
{
  BOOL v1; // ebx
  int IsUNCExA; // edi
  PSTR v3; // rax
  PCSTR pszStart; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  IsUNCExA = 0;
  if ( pszPath )
  {
    pszStart = 0LL;
    IsUNCExA = PathIsUNCExA(pszPath, &pszStart);
    if ( IsUNCExA )
    {
      v3 = StrChrA(pszStart, 0x5Cu);
      if ( v3 && !StrChrA(v3 + 1, 0x5Cu) )
        return IsUNCExA;
      return v1;
    }
  }
  return IsUNCExA;
}
