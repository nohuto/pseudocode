/*
 * XREFs of PathIsUNCServerA @ 0x18014D820
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA @ 0x180058360 (StrChrA.c)
 *     sub_1800FCACA @ 0x1800FCACA (sub_1800FCACA.c)
 */

BOOL __stdcall PathIsUNCServerA(LPCSTR pszPath)
{
  int v1; // ebx
  PCSTR pszStart; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( pszPath )
  {
    pszStart = 0LL;
    v1 = sub_1800FCACA(pszPath, &pszStart);
    if ( v1 )
    {
      if ( StrChrA(pszStart, 0x5Cu) )
        return 0;
    }
  }
  return v1;
}
